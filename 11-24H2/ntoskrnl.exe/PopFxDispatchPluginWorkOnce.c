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
  _BYTE v6[40]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v7; // [rsp+58h] [rbp-B0h]
  ULONG_PTR v8; // [rsp+60h] [rbp-A8h]
  ULONG_PTR *v9; // [rsp+68h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v11[6]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v12; // [rsp+C0h] [rbp-48h]
  int v13; // [rsp+C4h] [rbp-44h]
  int v14; // [rsp+C8h] [rbp-40h]
  __int64 v15; // [rsp+D8h] [rbp-30h]
  void (__fastcall __noreturn *v16)(__int64, ULONG_PTR); // [rsp+E0h] [rbp-28h]
  ULONG_PTR *v17; // [rsp+E8h] [rbp-20h]
  __int64 v18; // [rsp+100h] [rbp-8h]
  _BYTE *v19; // [rsp+108h] [rbp+0h]
  unsigned int *v20; // [rsp+110h] [rbp+8h]
  unsigned int v21[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 retaddr; // [rsp+170h] [rbp+68h]

  v21[1] = 0;
  memset_0(BugCheckParameter2, 0, 0xB0uLL);
  v9 = BugCheckParameter2;
  v14 = 275;
  BugCheckParameter2[2] = 8LL;
  v19 = &v6[8];
  v11[1] = v11;
  v11[0] = v11;
  v16 = PopFxWorkOrderWatchdog;
  v7 = 0LL;
  v17 = BugCheckParameter2;
  memset(&v6[8], 0, 32);
  v8 = BugCheckParameter3;
  v11[2] = 0LL;
  v13 = 0;
  v12 = 0;
  v18 = 0LL;
  v15 = 0LL;
  PopFxEnableWorkOrderWatchdog((__int64)&v6[8], PopFxWatchdogWorkOrderTimeout);
  memset_0(v21, 0, sizeof(v21));
  if ( !BugCheckParameter3 )
  {
    v4 = (unsigned __int8)PopPepWork(a2, (__int64)v21) == 0;
    goto LABEL_3;
  }
  if ( *(_QWORD *)(BugCheckParameter3 + 96) && (unsigned __int8)guard_dispatch_icall_no_overrides(13LL) )
  {
    v4 = 1;
LABEL_3:
    if ( !v4 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
      v20 = v21;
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
      PopFxProcessWork(BugCheckParameter3, v21);
    }
    goto LABEL_4;
  }
  if ( !*(_QWORD *)(BugCheckParameter3 + 112) || !(unsigned __int8)guard_dispatch_icall_no_overrides(10LL) )
  {
    PopFxBugCheck(0x605uLL, 0xDuLL, BugCheckParameter3, 0LL);
  }
LABEL_4:
  PopFxDisableWorkOrderWatchdog((__int64 *)BugCheckParameter2);
}
