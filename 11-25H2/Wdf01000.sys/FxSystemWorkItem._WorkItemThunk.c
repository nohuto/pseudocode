/*
 * XREFs of ?_WorkItemThunk@FxSystemWorkItem@@CAXPEAU_DEVICE_OBJECT@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WorkItemHandler@FxSystemWorkItem@@AEAAXXZ
 */

void __fastcall FxSystemWorkItem::_WorkItemThunk(
        _DEVICE_OBJECT *DeviceObject,
        FxSystemWorkItem *Context,
        unsigned __int8 a3)
{
  FxSystemWorkItem::WorkItemHandler(Context, (__int64)Context, a3);
  if ( _InterlockedExchangeAdd(&Context->m_OutStandingWorkItem, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent(&Context->m_RemoveEvent.m_Event.m_Event, 0, 0);
  }
}
