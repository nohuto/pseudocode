/*
 * XREFs of PopFxEnableWorkOrderWatchdog
 * Callers:
 *     PopFxDispatchPluginWorkOnce
 *     PopFxHandleDirectedPowerTransition
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiEncodeTolerableDelayValue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSetTimerEx
 */

_QWORD *__fastcall PopFxEnableWorkOrderWatchdog(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rbx
  unsigned __int8 v3; // r9
  __int64 v4; // r10
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD **)(a1 + 48);
  if ( v2 )
  {
    v2[21] = KeGetCurrentThread();
    if ( a2 )
    {
      v3 = 0;
      v4 = -10000LL * a2;
      if ( a2 >= 0xA )
      {
        v7 = 10000LL * (a2 / 0xA);
        if ( v7 > 0x927C00 )
        {
          LODWORD(v7) = 9600000;
        }
        v3 = 4 * KiEncodeTolerableDelayValue(v7);
      }
      KiSetTimerEx((__int64)(v2 + 2), v4, 0, v3, (__int64)(v2 + 10));
      v2[19] = 0LL;
      v2[20] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
      v6 = (_QWORD *)qword_140F0E848;
      if ( *(__int64 **)qword_140F0E848 != &PopWorkOrderList )
      {
        __fastfail(3u);
      }
      *v2 = &PopWorkOrderList;
      v2[1] = v6;
      *v6 = v2;
      qword_140F0E848 = (__int64)v2;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)&PopWorkOrderLock, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&PopWorkOrderLock, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
      }
      __writecr8(v5);
    }
  }
  return v2;
}
