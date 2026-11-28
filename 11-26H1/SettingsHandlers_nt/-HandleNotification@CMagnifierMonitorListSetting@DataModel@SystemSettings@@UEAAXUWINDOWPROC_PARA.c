/*
 * XREFs of ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18007C910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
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
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v3);
    }
  }
}
