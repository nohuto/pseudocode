/*
 * XREFs of ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007DA74
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18007C810 (-HandleNotification@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAXK@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom(__int64 a1)
{
  const WCHAR *v1; // rax
  __int64 result; // rax
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a1 + 16) )
    return 100LL;
  pvData = 100;
  pcbData = 4;
  v1 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ScreenMagnifier\\PerMonitorZoom",
         v1,
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    return 100LL;
  }
  result = pvData;
  if ( pvData <= 0x64 )
    return 100LL;
  if ( pvData >= 0x640 )
    return 1600LL;
  if ( pvData <= 0x64 )
    return 100LL;
  return result;
}
