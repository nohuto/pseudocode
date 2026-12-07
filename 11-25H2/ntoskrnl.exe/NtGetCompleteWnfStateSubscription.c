/*
 * XREFs of NtGetCompleteWnfStateSubscription
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeliverThreadNotifications
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtGetCompleteWnfStateSubscription(
        PWNF_STATE_NAME OldDescriptorStateName,
        ULONG64 *OldSubscriptionId,
        ULONG OldDescriptorEventMask,
        ULONG OldDescriptorStatus,
        PWNF_DELIVERY_DESCRIPTOR NewDeliveryDescriptor,
        ULONG DescriptorSize)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v9; // ebx
  _QWORD *v10; // r12
  PWNF_DELIVERY_DESCRIPTOR v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18[3]; // [rsp+38h] [rbp-50h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-38h] BYREF

  Destination = 0LL;
  v18[0] = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = STATUS_INVALID_PARAMETER;
  v10 = *(_QWORD **)&KeGetCurrentThread()->ApcState.Process[3].BasePriority;
  if ( v10 )
  {
    if ( !OldDescriptorStateName || !OldSubscriptionId )
    {
      goto LABEL_3;
    }
    if ( OldDescriptorEventMask && (!OldDescriptorStatus || OldDescriptorStatus == -1073741267) )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)OldDescriptorStateName < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)OldDescriptorStateName;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v15, 8uLL);
      v16 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)OldSubscriptionId < 0x7FFFFFFF0000LL )
      {
        v16 = (__int64)OldSubscriptionId;
      }
      RtlCopyVolatileMemory(v18, (const volatile void *)v16, 8uLL);
      v9 = ExpWnfCompleteThreadSubscriptions(v10, &Destination, v18[0], v17, OldDescriptorStatus);
      if ( v9 >= 0 )
      {
LABEL_3:
        if ( DescriptorSize )
        {
          if ( DescriptorSize < 0x1030 )
          {
            v9 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            v11 = NewDeliveryDescriptor;
            if ( ((unsigned __int8)NewDeliveryDescriptor & 7) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v12 = (unsigned __int64)&NewDeliveryDescriptor[-1].StateDataOffset + DescriptorSize + 3;
            if ( (unsigned __int64)NewDeliveryDescriptor > v12 || v12 >= 0x7FFFFFFF0000LL )
            {
              ExRaiseAccessViolation();
            }
            v13 = (v12 & 0xFFFFFFFFFFFFF000uLL) + 4096;
            do
            {
              LOBYTE(v11->SubscriptionId) = v11->SubscriptionId;
              v11 = (PWNF_DELIVERY_DESCRIPTOR)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFF000uLL) + 4096);
            }
            while ( v11 != (PWNF_DELIVERY_DESCRIPTOR)v13 );
            v9 = ExpWnfDeliverThreadNotifications(v10, (__int64)NewDeliveryDescriptor, DescriptorSize);
          }
        }
      }
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v9;
}
