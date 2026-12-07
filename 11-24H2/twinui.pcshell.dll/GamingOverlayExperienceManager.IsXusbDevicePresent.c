/*
 * XREFs of ?IsXusbDevicePresent@GamingOverlayExperienceManager@@AEAA_NUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?StartXusbDeviceMonitoring@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 */

char GamingOverlayExperienceManager::IsXusbDevicePresent()
{
  int v0; // esi
  char v1; // di
  __int64 v2; // rax
  void *v3; // rax
  const struct std::nothrow_t *v4; // rdx
  _WORD *v5; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  ULONG pulLen; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

  pulLen = 0;
  v0 = 0;
  v1 = 1;
  while ( 1 )
  {
    if ( v0 >= 4 || CM_Get_Device_Interface_List_SizeW(&pulLen, (LPGUID)&InterfaceClassGuid, 0LL, 0) )
    {
      return 0;
    }
    v2 = 2LL * pulLen;
    if ( !is_mul_ok(pulLen, 2uLL) )
    {
      v2 = -1LL;
    }
    v3 = operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v3;
    v5 = v3;
    if ( !v3 )
    {
LABEL_14:
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(&v9, v4);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW((LPGUID)&InterfaceClassGuid, 0LL, (PZZWSTR)v3, pulLen, 0);
    if ( !Device_Interface_ListW )
    {
      break;
    }
    if ( Device_Interface_ListW != 26 )
    {
      goto LABEL_14;
    }
    std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(&v9, v4);
    ++v0;
  }
  if ( !pulLen || !*v5 )
  {
    v1 = 0;
  }
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>(&v9, v4);
  return v1;
}
