/*
 * XREFs of ??$_Emplace_reallocate@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

volatile int **__fastcall std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>(
        volatile int ***a1,
        volatile int **a2,
        volatile int **a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  volatile int **v13; // rax
  __int64 v14; // r14
  volatile int **v15; // rsi
  volatile int **v16; // rdx
  volatile int **v17; // r8
  volatile int **v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  volatile int **v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v9 = v7 + 1;
  v10 = a1[2] - *a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (volatile int **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (__int64)v13;
  v20[0] = a1;
  v20[2] = v3;
  v15 = &v13[v5];
  *v15 = 0LL;
  v22 = v15 + 1;
  if ( v15 != a3 )
  {
    *v15 = *a3;
    *a3 = 0LL;
  }
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  v21 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem> *,std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
      v18,
      a2,
      v13);
    v16 = a1[1];
    v17 = v15 + 1;
    v18 = a2;
    v21 = (volatile int **)v14;
  }
  std::_Uninitialized_move<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem> *,std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
    v18,
    v16,
    v17);
  v20[1] = 0LL;
  std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::_Change_array(
    (__int64)a1,
    v14,
    v9,
    v3);
  std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v15;
}
