/*
 * XREFs of FilterCreateFilterContext
 * Callers:
 *     DeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     FilterCreateFilterPropertySets
 *     memset
 *     PinBuildDescriptors
 *     TopologyBuildFilterTopology
 *     TopologyFreeFunctionUnits
 */

__int64 __fastcall FilterCreateFilterContext(struct _KSDEVICE *a1, _QWORD *a2)
{
  _QWORD *Context; // rbp
  int FilterPropertySets; // ebx

  Context = a1->Context;
  Context[11] = Context + 10;
  Context[10] = Context + 10;
  FilterPropertySets = (*(__int64 (**)(void))(pExtBusDeviceDispatchTable + 56))();
  if ( FilterPropertySets >= 0 )
  {
    FilterPropertySets = (*(__int64 (__fastcall **)(struct _KSDEVICE *))(pExtBusDeviceDispatchTable + 64))(a1);
    if ( FilterPropertySets >= 0 )
    {
      memset(a2, 0, 0x68uLL);
      FilterPropertySets = TopologyBuildFilterTopology((__int64)a1, (__int64)a2);
      if ( FilterPropertySets >= 0 )
      {
        FilterPropertySets = PinBuildDescriptors((__int64)a1, a2 + 5, (_DWORD *)a2 + 8, (_DWORD *)a2 + 9);
        if ( FilterPropertySets >= 0 )
        {
          *((_DWORD *)a2 + 4) = -1;
          *a2 = FilterDispatch;
          *((_DWORD *)a2 + 5) = 0;
          a2[3] = &KSNAME_Filter;
          a2[1] = Context + 38;
          *((_DWORD *)Context + 77) = 72;
          FilterPropertySets = FilterCreateFilterPropertySets((__int64)a1, (_DWORD *)Context + 76, Context + 39);
        }
      }
    }
  }
  TopologyFreeFunctionUnits((__int64)a1);
  if ( FilterPropertySets < 0 )
  {
    (*(void (__fastcall **)(struct _KSDEVICE *))(pExtBusDeviceDispatchTable + 16))(a1);
  }
  return (unsigned int)FilterPropertySets;
}
