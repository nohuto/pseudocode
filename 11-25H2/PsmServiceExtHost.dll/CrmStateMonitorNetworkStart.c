/*
 * XREFs of CrmStateMonitorNetworkStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorNetworkUpdateState
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorNetworkStart(_RTL_SRWLOCK *CallerContext, void *a2)
{
  _RTL_SRWLOCK *v2; // rsi
  NTSTATUS v5; // eax
  int updated; // ebx
  unsigned int v7; // eax

  v2 = CallerContext + 7;
  CallerContext[5].Ptr = &CallerContext[7];
  v5 = NotifyUnicastIpAddressChange(0, CrmStateMonitorNetworkInterfaceCallback, CallerContext, 0, &CallerContext[8].Ptr);
  updated = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
    {
      return (unsigned __int16)v5 | 0xC0070000;
    }
  }
  else
  {
    NotifyIpInterfaceChange(
      0,
      (PIPINTERFACE_CHANGE_CALLBACK)CrmStateMonitorNetworkInterfaceCallback,
      CallerContext,
      0,
      &CallerContext[9].Ptr);
    updated = CrmStateMonitorNetworkUpdateState(CallerContext);
    if ( updated >= 0 )
    {
      v7 = CrmStateMonitorStateSizeGet((int)CallerContext->Ptr);
      memcpy_0(a2, v2, v7);
    }
  }
  return (unsigned int)updated;
}
