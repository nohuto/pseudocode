/*
 * XREFs of ?WriteGlobalMagnification@MagnifierDisplayTech@DataModel@SystemSettings@@SAJK@Z @ 0x18007ED90
 * Callers:
 *     ?SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18007E760 (-SetValue@CMagnifierMonitorItem@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::WriteGlobalMagnification(unsigned int a1)
{
  unsigned __int32 v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF

  pvData = a1;
  v1 = SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"Magnification", 4u, &pvData, 4u);
  if ( v1 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             1603LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
             (const char *)v1);
  else
    return 0LL;
}
