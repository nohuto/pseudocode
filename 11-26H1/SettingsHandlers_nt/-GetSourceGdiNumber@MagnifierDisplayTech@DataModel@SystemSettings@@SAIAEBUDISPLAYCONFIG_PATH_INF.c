/*
 * XREFs of ?GetSourceGdiNumber@MagnifierDisplayTech@DataModel@SystemSettings@@SAIAEBUDISPLAYCONFIG_PATH_INFO@@@Z @ 0x18007C12C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetSourceGdiNumber(
        const struct DISPLAYCONFIG_PATH_INFO *a1)
{
  LONG DeviceInfo; // eax
  unsigned int v3; // edx
  wchar_t v5; // ax
  const wchar_t *v6; // rcx
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+20h] [rbp-78h] BYREF
  wchar_t v8; // [rsp+34h] [rbp-64h] BYREF

  memset_0(&requestPacket, 0, 0x54uLL);
  requestPacket.adapterId = a1->sourceInfo.adapterId;
  requestPacket.id = a1->sourceInfo.id;
  requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME;
  requestPacket.size = 84;
  DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
  v3 = 0;
  if ( DeviceInfo )
    return 0LL;
  v5 = v8;
  v6 = &v8;
  while ( v5 && (unsigned __int16)(v5 - 48) > 9u )
    v5 = *++v6;
  if ( *v6 )
    return wcstoul(v6, 0LL, 10);
  return v3;
}
