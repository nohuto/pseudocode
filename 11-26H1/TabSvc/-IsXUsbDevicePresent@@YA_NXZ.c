/*
 * XREFs of ?IsXUsbDevicePresent@@YA_NXZ @ 0x180035DF0
 * Callers:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x1800356EC (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180035B50 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x1800359B8 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 */

char IsXUsbDevicePresent(void)
{
  int v0; // esi
  char v1; // di
  size_t v2; // rax
  void *v3; // rax
  _WORD *v4; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  ULONG pulLen; // [rsp+50h] [rbp+8h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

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
    v3 = operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v3;
    v4 = v3;
    if ( !v3 )
    {
LABEL_14:
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v8);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW((LPGUID)&InterfaceClassGuid, 0LL, (PZZWSTR)v3, pulLen, 0);
    if ( !Device_Interface_ListW )
      break;
    if ( Device_Interface_ListW != 26 )
      goto LABEL_14;
    std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v8);
    if ( ++v0 >= 4 )
      return 0;
  }
  if ( !pulLen || !*v4 )
    v1 = 0;
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v8);
  return v1;
}
