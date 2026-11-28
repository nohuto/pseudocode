/*
 * XREFs of FlpInitializeProviderState @ 0x14013FED4
 * Callers:
 *     Fl48Start @ 0x140131540 (Fl48Start.c)
 *     Fl68Start @ 0x1401A3310 (Fl68Start.c)
 *     Fl4tStart @ 0x1401A3750 (Fl4tStart.c)
 *     Fl6tStart @ 0x1401A3980 (Fl6tStart.c)
 *     FlRdmaStart @ 0x1401A4EA0 (FlRdmaStart.c)
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x140199DC0 (FlpInitializeInterfaceSet.c)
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
