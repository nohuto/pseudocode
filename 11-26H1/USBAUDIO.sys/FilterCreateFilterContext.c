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

__int64 __fastcall FilterCreateFilterContext(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  int FilterPropertySets; // ebx

  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(v2 + 88) = v2 + 80;
  *(_QWORD *)(v2 + 80) = v2 + 80;
  FilterPropertySets = (*(__int64 (**)(void))(pExtBusDeviceDispatchTable + 56))();
  if ( FilterPropertySets >= 0 )
  {
    FilterPropertySets = (*(__int64 (__fastcall **)(__int64))(pExtBusDeviceDispatchTable + 64))(a1);
    if ( FilterPropertySets >= 0 )
    {
      memset(a2, 0, 0x68uLL);
      FilterPropertySets = TopologyBuildFilterTopology(a1, (__int64)a2);
      if ( FilterPropertySets >= 0 )
      {
        FilterPropertySets = PinBuildDescriptors(a1, a2 + 5, (_DWORD *)a2 + 8, (_DWORD *)a2 + 9);
        if ( FilterPropertySets >= 0 )
        {
          *((_DWORD *)a2 + 4) = -1;
          *a2 = FilterDispatch;
          *((_DWORD *)a2 + 5) = 0;
          a2[3] = &KSNAME_Filter;
          a2[1] = v2 + 304;
          *(_DWORD *)(v2 + 308) = 72;
          FilterPropertySets = FilterCreateFilterPropertySets(a1, (_DWORD *)(v2 + 304), (_QWORD *)(v2 + 312));
        }
      }
    }
  }
  TopologyFreeFunctionUnits(a1);
  if ( FilterPropertySets < 0 )
  {
    (*(void (__fastcall **)(__int64))(pExtBusDeviceDispatchTable + 16))(a1);
  }
  return (unsigned int)FilterPropertySets;
}
