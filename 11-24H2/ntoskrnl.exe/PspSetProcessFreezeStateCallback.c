/*
 * XREFs of PspSetProcessFreezeStateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpTimerPause
 *     ExpTimerResume
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 */

__int64 __fastcall PspSetProcessFreezeStateCallback(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdx
  KSPIN_LOCK *v5; // r12
  KIRQL v6; // al
  _QWORD *v7; // r14
  _QWORD *v8; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  char v10; // dl
  KIRQL v12; // [rsp+60h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 672);
  if ( (*(_DWORD *)(a1 + 500) & 0x40000008) == 0
    && (*(_DWORD *)(a1 + 500) & 0x4000000) != 0
    && (*(_DWORD *)(v4 + 1552) & 0x40000) != 0
    && (**(_DWORD **)a2 & 1) != 0
    && *(_DWORD *)(v4 + 1064) <= 1u )
  {
    v5 = (KSPIN_LOCK *)(a1 + 1800);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1800));
    v12 = v6;
    v7 = *(_QWORD **)(a1 + 1808);
    if ( v7 != (_QWORD *)(a1 + 1808) )
    {
      do
      {
        v8 = v7 - 36;
        if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL) )
        {
          ExpTimerPause(
            (__int64)(v7 - 36),
            *(__int64 *)&SharedUserData.SystemTime.LowPart,
            *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
            0);
        }
        else
        {
          KxAcquireSpinLock(v8 + 8);
          ExpTimerResume((PKTIMER)(v7 - 36), *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          KxReleaseSpinLock(v8 + 8);
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != (_QWORD *)(a1 + 1808) );
      v6 = v12;
      v5 = (KSPIN_LOCK *)(a1 + 1800);
    }
    KeReleaseSpinLock(v5, v6);
  }
  IsEnabledDeviceUsageNoInline = Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline();
  v10 = a2[8];
  if ( IsEnabledDeviceUsageNoInline )
  {
    PspRequestProcessExecutionState(a1, v10, 0, 7);
  }
  else
  {
    PspRequestProcessExecutionStateLegacy(a1, v10, 0);
  }
  return 0LL;
}
