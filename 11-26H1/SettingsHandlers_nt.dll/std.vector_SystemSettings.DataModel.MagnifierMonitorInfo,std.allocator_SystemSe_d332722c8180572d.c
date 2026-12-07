/*
 * XREFs of ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1_Reallocation_guard@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAXQEAUMagnifierMonitorInfo@DataModel@SystemSettings@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Emplace_reallocate<SystemSettings::DataModel::MagnifierMonitorInfo>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  SystemSettings::DataModel::MagnifierMonitorInfo *v12; // rax
  __int64 v13; // rbp
  SystemSettings::DataModel::MagnifierMonitorInfo *v14; // rdi
  __int64 v15; // rdx
  SystemSettings::DataModel::MagnifierMonitorInfo *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 112;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x249249249249249LL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
    {
      v11 = v10 + v9;
    }
    if ( v11 > 0x249249249249249LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v11 = 0x249249249249249LL;
  }
  v12 = (SystemSettings::DataModel::MagnifierMonitorInfo *)std::_Allocate<16,std::_Default_allocate_traits>(112 * v11);
  v19[0] = a1;
  v13 = (__int64)v12 + 112 * v6;
  v19[2] = v11;
  v14 = v12;
  v21 = v13 + 112;
  SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(v13, a3);
  v15 = a1[1];
  v16 = v14;
  v17 = *a1;
  v20 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(v17, a2, v14);
    v15 = a1[1];
    v16 = (SystemSettings::DataModel::MagnifierMonitorInfo *)(v13 + 112);
    v17 = a2;
    v20 = (__int64)v14;
  }
  std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Change_array((__int64)a1, (__int64)v14, v8, v11);
  std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v13;
}
