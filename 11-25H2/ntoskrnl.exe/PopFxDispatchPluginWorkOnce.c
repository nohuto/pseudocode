/*
 * XREFs of PopFxDispatchPluginWorkOnce
 * Callers:
 *     PopFxProcessWorkPool
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     memset_0
 *     PopFxBugCheck
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxEnableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PopPepWork
 */

void __fastcall PopFxDispatchPluginWorkOnce(ULONG_PTR BugCheckParameter3, char a2)
{
  bool v4; // zf
  unsigned __int64 v5; // rdi
  __int128 v6; // [rsp+28h] [rbp-E0h] BYREF
  ULONG_PTR v7[8]; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v9[6]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v10; // [rsp+C0h] [rbp-48h]
  int v11; // [rsp+C4h] [rbp-44h]
  int v12; // [rsp+C8h] [rbp-40h]
  __int64 v13; // [rsp+D8h] [rbp-30h]
  void (__fastcall __noreturn *v14)(__int64, ULONG_PTR); // [rsp+E0h] [rbp-28h]
  ULONG_PTR *v15; // [rsp+E8h] [rbp-20h]
  __int64 v16; // [rsp+100h] [rbp-8h]
  ULONG_PTR *v17; // [rsp+108h] [rbp+0h]
  unsigned int *v18; // [rsp+110h] [rbp+8h]
  unsigned int v19[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 retaddr; // [rsp+170h] [rbp+68h]

  v19[1] = 0;
  memset_0(BugCheckParameter2, 0, 0xB0uLL);
  v7[6] = (ULONG_PTR)BugCheckParameter2;
  v12 = 275;
  BugCheckParameter2[2] = 8LL;
  v17 = v7;
  v9[1] = v9;
  v9[0] = v9;
  v14 = PopFxWorkOrderWatchdog;
  v15 = BugCheckParameter2;
  memset(v7, 0, 40);
  v7[5] = BugCheckParameter3;
  v9[2] = 0LL;
  v11 = 0;
  v10 = 0;
  v16 = 0LL;
  v13 = 0LL;
  PopFxEnableWorkOrderWatchdog((__int64)v7, PopFxWatchdogWorkOrderTimeout);
  v6 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  BYTE8(v6) = 0;
  *(_QWORD *)&v6 = v19;
  if ( !BugCheckParameter3 )
  {
    v4 = (unsigned __int8)PopPepWork(a2, (__int64)v19) == 0;
    goto LABEL_3;
  }
  if ( *(_QWORD *)(BugCheckParameter3 + 96) && (unsigned __int8)guard_dispatch_icall_no_overrides(13LL, &v6) )
  {
    v4 = BYTE8(v6) == 0;
LABEL_3:
    if ( v4 )
    {
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  if ( !*(_QWORD *)(BugCheckParameter3 + 112) || !(unsigned __int8)guard_dispatch_icall_no_overrides(10LL, &v6) )
  {
    PopFxBugCheck(0x605uLL, 0xDuLL, BugCheckParameter3, 0LL);
  }
  if ( BYTE8(v6) )
  {
    if ( v19[0] - 7 > 1 )
    {
      PopFxBugCheck(0x612uLL, BugCheckParameter3, 0LL, 0LL);
    }
LABEL_5:
    v5 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
    v18 = v19;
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
    PopFxProcessWork(BugCheckParameter3, v19);
  }
LABEL_4:
  PopFxDisableWorkOrderWatchdog((__int64 *)BugCheckParameter2);
}
