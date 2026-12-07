/*
 * XREFs of ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampActCheckEnterDependencyWorker@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActResetToStopped@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostDepDestroy@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 *     CempLockAcquireExclusive
 */

void __fastcall HampActEndStateChange(struct _HAM_ACTIVITY *a1, int a2)
{
  DWORD v2; // esi
  __int64 v4; // rbp
  _QWORD *Value; // rbx
  struct _RM_HAM_ACTIVITY_HOST *v7; // rcx
  char v8; // al
  char v9; // al
  BOOL v10; // r14d
  __int64 v11; // rcx
  struct _HAM_DEPENDENCY_GROUP *v12; // r15
  struct _HAM_DEPENDENCY_GROUP *v13; // rbx
  int v14; // ebp
  unsigned int v15; // ebp
  struct _HAM_HOST_DEPENDENCY *v16; // rbx
  __int64 v17; // rsi
  __int64 *v18; // rax
  __int64 v19; // r8
  unsigned __int64 v21; // rsi
  struct _HOST_ACTIVITY_MANAGER *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // [rsp+80h] [rbp+8h] BYREF
  char v27; // [rsp+88h] [rbp+10h] BYREF
  __int64 v28; // [rsp+90h] [rbp+18h] BYREF

  v2 = HampLockTrackerId;
  v4 = *((_QWORD *)a1 + 10);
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
  CempLockAcquireExclusive(v4);
  if ( a2 )
  {
    if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
    {
      v27 = *((_BYTE *)a1 + 562);
      v28 = *((_QWORD *)a1 + 5);
      v26 = 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v23,
        byte_1800D09F1,
        v24,
        v25,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&v27);
    }
    *((_BYTE *)a1 + 562) = 1;
    HampActSetPendState((__int64)a1, 6u);
    HampActResetToStopped(a1);
  }
  v7 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 10);
  *((_DWORD *)a1 + 138) &= ~1u;
  HampHostUpdateActivityState(v7);
  v8 = *((_BYTE *)a1 + 562);
  if ( (v8 == 3 || v8 == 2) && (*((_DWORD *)a1 + 138) & 0x300) != 0 )
  {
    HampActIssueStopRequestCallback(a1, 0);
  }
  v9 = *((_BYTE *)a1 + 562);
  v10 = (v9 == 1 || v9 == 4) && ((*((_BYTE *)a1 + 120) & 0xC) != 0 || (*((_DWORD *)a1 + 28) & 0x4000) != 0);
  v11 = *((_QWORD *)a1 + 10);
  v12 = 0LL;
  v13 = *(struct _HAM_DEPENDENCY_GROUP **)(v11 + 704);
  if ( v13 )
  {
    HampActCheckEnterDependencyWorker(a1);
    v15 = *((_DWORD *)a1 + 138);
    *((_DWORD *)a1 + 138) = v15 & 0xFFFFFFFD;
    v14 = (v15 >> 1) & 1;
    if ( v14 )
    {
      v12 = v13;
    }
  }
  else
  {
    v14 = 0;
    HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v11, 0);
  }
  if ( !a2 && *((_BYTE *)a1 + 562) == 4 )
  {
    v16 = (struct _HAM_HOST_DEPENDENCY *)*((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 9) = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *((_QWORD *)a1 + 10);
  if ( HampLockTrackerId != -1 )
  {
    v18 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v19 = *v18;
    if ( (*v18 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v18[2]-- == 1 )
    {
      *v18 = v19 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v17 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v17);
  RtlWakeAddressAll((char *)a1 + 552);
  if ( v16 )
  {
    HampHostDepDestroy(v16);
  }
  if ( v10 )
  {
    v21 = *((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL;
    HampManagerAcquireLockExclusive(*(PRTL_SRWLOCK *)(v21 + 136));
    v22 = *(struct _HOST_ACTIVITY_MANAGER **)(v21 + 136);
    if ( *(_DWORD *)(v21 + 220) )
    {
      ++*(_QWORD *)(v21 + 232);
      HampManagerReleaseLockExclusive(v22);
      RtlWakeAddressAll((PVOID)(v21 + 232));
    }
    else
    {
      HampManagerReleaseLockExclusive(v22);
    }
  }
  if ( v14 )
  {
    HampDepGroupRunStateChangeWorker(v12);
  }
  RmHamHostUpdateSettings(*((_RTL_SRWLOCK **)a1 + 10));
}
