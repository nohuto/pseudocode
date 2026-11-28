/*
 * XREFs of FlpInitializeProviderState @ 0x140140064
 * Callers:
 *     Fl48Start @ 0x1401316D0 (Fl48Start.c)
 *     Fl68Start @ 0x1401A3160 (Fl68Start.c)
 *     Fl4tStart @ 0x1401A35A0 (Fl4tStart.c)
 *     Fl6tStart @ 0x1401A37D0 (Fl6tStart.c)
 *     FlRdmaStart @ 0x1401A4CF0 (FlRdmaStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x140199C10 (FlpInitializeInterfaceSet.c)
 */

__int64 __fastcall FlpInitializeProviderState(__int64 a1)
{
  PIO_WORKITEM WorkItem; // rax
  __int64 v3; // rax
  __int64 result; // rax

  WorkItem = IoAllocateWorkItem(FlpDeviceObject);
  *(_QWORD *)(a1 + 512) = WorkItem;
  if ( !WorkItem )
    return 3221225626LL;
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
