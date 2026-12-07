/*
 * XREFs of NtSubscribeWnfStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfSubscribeWnfStateChange
 *     ExRaiseAccessViolation
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtSubscribeWnfStateChange(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        ULONG EventMask,
        PULONG64 SubscriptionId)
{
  struct _KTHREAD *CurrentThread; // rax
  PULONG64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  NTSTATUS v11; // edi
  unsigned __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = 0LL;
  if ( SubscriptionId )
  {
    v8 = SubscriptionId;
    v9 = (unsigned __int64)SubscriptionId + 7;
    if ( SubscriptionId >= (PULONG64)((char *)SubscriptionId + 7) || v9 >= 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v10 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      *(_BYTE *)v8 = *(_BYTE *)v8;
      v8 = (PULONG64)(((unsigned __int64)v8 & 0xFFFFFFFFFFFFF000uLL) + 4096);
    }
    while ( v8 != (PULONG64)v10 );
    *SubscriptionId = 0LL;
  }
  v11 = ExpWnfSubscribeWnfStateChange(
          (signed __int64 *)((unsigned __int64)&v13 & -(__int64)(SubscriptionId != 0LL)),
          0LL,
          (__int64 *)StateName,
          ChangeStamp,
          0LL,
          0LL,
          EventMask,
          1);
  if ( v11 >= 0 && SubscriptionId )
  {
    *SubscriptionId = v13;
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v11;
}
