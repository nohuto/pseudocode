/*
 * XREFs of ?RmpEnforcementApplyLimits@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@@Z
 * Callers:
 *     ?RmpActivityHostApplyEnforcementSettings@@YAJPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@K@Z
 * Callees:
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmpSystemApplyPsmPriorityToHost@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_PRIORITY@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RmpEnforcementApplyLimits(_RTL_SRWLOCK *a1, struct _RM_ENFORCEMENT_SETTINGS *a2)
{
  _QWORD *Ptr; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  DWORD v7; // esi
  _QWORD *Value; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v10; // ecx
  __int64 *v11; // rax
  __int64 v12; // r8
  bool v13; // zf
  int v14; // edi
  int v15; // esi
  _BOOL8 v16; // rdx
  unsigned __int8 v17; // al
  char v18; // cl
  DWORD v19; // ebp
  _QWORD *v20; // rsi
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  PVOID v25; // [rsp+A0h] [rbp+18h] BYREF

  Ptr = a1[6].Ptr;
  v23 = *((_QWORD *)a2 + 2);
  v5 = Ptr[5];
  v24 = *((_QWORD *)a2 + 1);
  v25 = *(PVOID *)a2;
  result = (*(__int64 (__fastcall **)(__int64, _RTL_SRWLOCK *, _RTL_SRWLOCK *, _QWORD, _DWORD, PVOID, int, unsigned __int64, PVOID *, __int64 *, _QWORD))(*(_QWORD *)v5 + 32LL))(
             v5,
             a1 + 10,
             a1 + 68,
             HIDWORD(a1[76].Ptr),
             a1[77].Ptr,
             a1[4].Ptr,
             LOBYTE(a1[81].Ptr) != 0 ? 4 : 0,
             (unsigned __int64)&v23 & -(__int64)(v23 != 0),
             &v25,
             &v24,
             0LL);
  if ( (int)result >= 0 )
  {
    v7 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v7) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    RtlAcquireSRWLockExclusive(a1 + 7);
    CurrentThreadId = GetCurrentThreadId();
    v10 = HampLockTrackerId;
    LODWORD(a1[8].Ptr) = CurrentThreadId;
    a1[147].Ptr = *(PVOID *)a2;
    a1[148].Ptr = *(PVOID *)((char *)a2 + 8);
    a1[149].Ptr = *(PVOID *)((char *)a2 + 16);
    if ( v10 != -1 )
    {
      v11 = (__int64 *)TlsGetValue(v10);
      v12 = *v11;
      if ( (*v11 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v13 = v11[2]-- == 1;
      if ( v13 )
      {
        *v11 = v12 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    LODWORD(a1[8].Ptr) = 0;
    RtlReleaseSRWLockExclusive(a1 + 7);
    v14 = *((_DWORD *)a2 + 6);
    v15 = (int)a1[150].Ptr;
    if ( v15 == v14 && ((*((_BYTE *)a2 + 28) ^ BYTE4(a1[150].Ptr)) & 2) == 0 )
    {
      return 0LL;
    }
    v16 = v14 < 1;
    if ( v15 < 1 == v16 || (result = RmpSystemApplyPsmPriorityToHost((__int64)a1, v16), (int)result >= 0) )
    {
      v17 = v14 >= 2 && (*((_BYTE *)a2 + 28) & 2) != 0;
      v18 = v15 >= 2 && (BYTE4(a1[150].Ptr) & 2) != 0;
      if ( v17 != v18 )
      {
        RmHamHostActOnProcesses(
          (struct _RM_ACTIVITY_HOST *)a1,
          0x2000,
          1,
          (int (*)(struct _RM_ACTIVITY_HOST *, void *, unsigned int, void *))RmpEnforcementApplyForegroundBoost,
          (void *)v17);
      }
      v19 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v20 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v19) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v20 |= 2uLL;
        ++v20[2];
      }
      RtlAcquireSRWLockExclusive(a1 + 7);
      LODWORD(a1[8].Ptr) = GetCurrentThreadId();
      LODWORD(a1[150].Ptr) = *((_DWORD *)a2 + 6);
      BYTE4(a1[150].Ptr) ^= (*((_BYTE *)a2 + 28) ^ BYTE4(a1[150].Ptr)) & 2;
      if ( HampLockTrackerId != -1 )
      {
        v21 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v22 = *v21;
        if ( (*v21 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v13 = v21[2]-- == 1;
        if ( v13 )
        {
          *v21 = v22 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      LODWORD(a1[8].Ptr) = 0;
      RtlReleaseSRWLockExclusive(a1 + 7);
      return 0LL;
    }
  }
  return result;
}
