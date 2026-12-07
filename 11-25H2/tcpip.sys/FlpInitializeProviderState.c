/*
 * XREFs of FlpInitializeProviderState
 * Callers:
 *     Fl48Start
 *     Fl4tStart
 *     Fl68Start
 *     Fl6tStart
 *     FlRdmaStart
 * Callees:
 *     FlpInitializeInterfaceSet
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  PIO_WORKITEM WorkItem; // rax
  __int64 v3; // rax
  __int64 result; // rax

  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(a1 + 512) = WorkItem;
  if ( !WorkItem )
  {
    return 3221225626LL;
  }
  v3 = NetioAllocateAndInitializeStackBlock(0LL, 1112763462LL);
  *(_QWORD *)(a1 + 648) = v3;
  if ( !v3 )
  {
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 512));
    return 3221225626LL;
  }
  FlpInitializeInterfaceSet(a1 + 440);
  result = 0LL;
  *(_BYTE *)a1 = 1;
  return result;
}
