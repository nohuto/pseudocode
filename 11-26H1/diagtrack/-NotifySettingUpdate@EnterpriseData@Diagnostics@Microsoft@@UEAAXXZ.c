/*
 * XREFs of ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271900
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180139CB0 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6888 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator() @ 0x1802711F4 (_Microsoft--Diagnostics--EnterpriseData--NotifySettingUpdate_--_3_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char *v2; // rdi
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h]
  bool IsProcessorMode; // [rsp+58h] [rbp+10h]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = (char *)this + 865;
  v5 = std::_Atomic_storage<bool,1>::load((__int64)this + 865);
  try
  {
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this);
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
    if ( v5 != std::_Atomic_storage<bool,1>::load((__int64)v2)
      || IsProcessorMode != Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v7, 1);
    }
    Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator()();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x118,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      v3);
  }
}
