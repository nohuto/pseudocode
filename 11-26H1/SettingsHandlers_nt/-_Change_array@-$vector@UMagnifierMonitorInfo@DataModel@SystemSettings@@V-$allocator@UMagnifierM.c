/*
 * XREFs of ?_Change_array@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUMagnifierMonitorInfo@DataModel@SystemSettings@@_K1@Z @ 0x18007F154
 * Callers:
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800775F4 (--$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@-$vector@UMagnifierMonit.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v6; // rcx
  __int64 result; // rax

  v6 = *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      v6,
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 112 * a3;
  result = a2 + 112 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
