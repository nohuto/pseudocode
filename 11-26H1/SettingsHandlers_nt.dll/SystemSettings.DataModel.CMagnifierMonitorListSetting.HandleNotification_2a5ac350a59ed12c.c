/*
 * XREFs of ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 */

void __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CMagnifierMonitorListSetting *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a2 + 8) == 126 )
  {
    v2 = (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 224);
    if ( *((_QWORD *)v2 + 26) )
    {
      v3 = SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList(v2);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2019LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v3);
      }
    }
  }
}
