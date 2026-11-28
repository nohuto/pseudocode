/*
 * XREFs of ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180227550
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C7B14 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator() @ 0x180226E74 (_Microsoft--Diagnostics--EnterpriseData--NotifySettingUpdate_--_3_--_lambda_1_--operator().c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227994 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2)
{
  __int64 v3; // rdx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v6; // [rsp+50h] [rbp+8h]
  char IsProcessorMode; // [rsp+58h] [rbp+10h]
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v6 = *((_BYTE *)this + 673);
  try
  {
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this, a2);
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
    if ( v6 != *((_BYTE *)this + 673)
      || IsProcessorMode != Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this, v3) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v8, 1);
    }
    Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate_::_3_::_lambda_1_::operator()();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      v4);
  }
}
