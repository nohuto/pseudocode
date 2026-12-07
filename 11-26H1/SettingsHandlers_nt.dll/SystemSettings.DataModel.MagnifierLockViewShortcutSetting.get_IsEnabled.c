/*
 * XREFs of ?get_IsEnabled@MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMultiMonitorZoomEnabled@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::get_IsEnabled(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 IsMultiMonitorZoomEnabled; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    IsMultiMonitorZoomEnabled = SystemSettings::DataModel::MagnifierDisplayTech::IsMultiMonitorZoomEnabled();
    *((_BYTE *)this + 288) = IsMultiMonitorZoomEnabled;
    *a2 = IsMultiMonitorZoomEnabled;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2641LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
