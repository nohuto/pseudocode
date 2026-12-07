/*
 * XREFs of RtlRunOnceExecuteOnce
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     ExpCheckTestsigningEnabled
 *     ExpFirmwareAccessAppContainerCheck
 *     ExPoolSetLimit
 *     ExQueryBootEntropyInformation
 *     LdrpInitMuiCrits
 *     RtlpHpMetadataAlloc
 *     RtlpLogCapabilityCheckLatency
 *     SdbGetIndex
 *     SdbpGetStringTableItemFromStringRef
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeLeaveCriticalRegionThread
 *     RtlpRunOnceWaitForInit
 *     RtlRaiseStatus
 *     RtlRunOnceComplete
 */

NTSTATUS __stdcall RtlRunOnceExecuteOnce(
        PRTL_RUN_ONCE RunOnce,
        PRTL_RUN_ONCE_INIT_FN InitFn,
        PVOID Parameter,
        PVOID *Context)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 Value; // rax
  NTSTATUS v9; // ebx
  signed __int64 v11; // rcx
  signed __int64 v12; // rcx
  int v13; // edi
  PVOID v14; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Value = RunOnce->Value;
  if ( (RunOnce->Value & 3) == 2 )
  {
LABEL_2:
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
  }
  else
  {
    do
    {
      while ( 1 )
      {
        v11 = Value & 3;
        if ( (Value & 3) == 0 )
        {
          break;
        }
        if ( v11 != 1 )
        {
          if ( v11 == 3 )
          {
            v13 = -1073741584;
            goto LABEL_10;
          }
          goto LABEL_2;
        }
        Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
      }
      v12 = Value;
      Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, 1LL, Value);
    }
    while ( Value != v12 );
    if ( !(unsigned int)guard_dispatch_icall_no_overrides((__int64)RunOnce, Parameter, Context) )
    {
      v9 = STATUS_UNSUCCESSFUL;
      v13 = RtlRunOnceComplete(RunOnce, 4u, 0LL);
      if ( v13 < 0 )
      {
        goto LABEL_10;
      }
      goto LABEL_5;
    }
    if ( Context )
    {
      v14 = *Context;
    }
    else
    {
      v14 = 0LL;
    }
    v13 = RtlRunOnceComplete(RunOnce, 0, v14);
    if ( v13 < 0 )
    {
LABEL_10:
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      RtlRaiseStatus(v13);
    }
  }
  v9 = 0;
LABEL_5:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v9;
}
