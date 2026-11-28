/*
 * XREFs of ?IsXUsbDevicePresent@@YA_NXZ @ 0x1800371B4
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98 (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180036EE0 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180018064 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char IsXUsbDevicePresent(void)
{
  int v0; // esi
  char v1; // di
  size_t v2; // rax
  WCHAR *v3; // rax
  WCHAR *v4; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  ULONG pulLen; // [rsp+40h] [rbp+8h] BYREF

  pulLen = 0;
  v0 = 0;
  v1 = 1;
  while ( 1 )
  {
    if ( CM_Get_Device_Interface_List_SizeW(&pulLen, (LPGUID)&InterfaceClassGuid, 0LL, 0) )
      return 0;
    v2 = 2LL * pulLen;
    if ( !is_mul_ok(pulLen, 2uLL) )
      v2 = -1LL;
    v3 = (WCHAR *)operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( !v3 )
    {
LABEL_14:
      operator delete[](v4);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW((LPGUID)&InterfaceClassGuid, 0LL, v3, pulLen, 0);
    if ( !Device_Interface_ListW )
      break;
    if ( Device_Interface_ListW != 26 )
      goto LABEL_14;
    operator delete[](v4);
    if ( ++v0 >= 4 )
      return 0;
  }
  if ( !pulLen || !*v4 )
    v1 = 0;
  operator delete[](v4);
  return v1;
}
