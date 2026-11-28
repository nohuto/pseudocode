/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z @ 0x1800770A8
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z @ 0x180077F9C (--$_Uninitialized_move@PEAV-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Micros.c)
 *     ??1?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180078FDC (--1-$vector@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V-$alloca.c)
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079218 (--1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800797B4 (--1_Reallocation_guard@-$vector@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Change_array@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@_K1@Z @ 0x18007F1E0 (-_Change_array@-$vector@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18007CC44 (-InternalRelease@-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(v3);
      v3 += 8LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
