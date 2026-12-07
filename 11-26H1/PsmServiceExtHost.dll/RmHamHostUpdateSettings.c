/*
 * XREFs of ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callees:
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 */

void __fastcall RmHamHostUpdateSettings(_RTL_SRWLOCK *a1)
{
  DWORD v2; // esi
  _QWORD *Value; // rbx
  __int64 *v4; // rax
  __int64 v5; // rdx
  bool v6; // zf
  __int64 *v7; // rax
  __int64 v8; // rdx

  RmpAcquireGlobalLock();
  RmpActivityHostResourceSetsChanged((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&a1[-7] & -(__int64)(a1 != 0LL)));
  v2 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockExclusive(a1);
  LODWORD(a1[1].Ptr) = GetCurrentThreadId();
  HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
  if ( HampLockTrackerId != -1 )
  {
    v4 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v5 = *v4;
    if ( (*v4 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v6 = v4[2]-- == 1;
    if ( v6 )
    {
      *v4 = v5 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  LODWORD(a1[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1);
  dword_1800E4368 = 0;
  RtlReleaseSRWLockExclusive(&RmpGlobalLock);
  if ( HampLockTrackerId != -1 )
  {
    v7 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v8 = *v7;
    if ( (*v7 & 1) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v6 = v7[1]-- == 1;
    if ( v6 )
    {
      *v7 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
    }
  }
}
