/*
 * XREFs of IsHidGamepadPresent @ 0x180035CA4
 * Callers:
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180035B50 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x1800359B8 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ.c)
 *     IsHidGamepadInterface @ 0x180035B8C (IsHidGamepadInterface.c)
 */

char IsHidGamepadPresent()
{
  int v0; // edi
  char v1; // si
  size_t v2; // rax
  void *v3; // rax
  const WCHAR *v4; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  __int64 v6; // rax
  ULONG pulLen; // [rsp+30h] [rbp-30h] BYREF
  void *v9; // [rsp+38h] [rbp-28h] BYREF
  GUID HidGuid; // [rsp+40h] [rbp-20h] BYREF

  HidGuid = 0LL;
  HidD_GetHidGuid(&HidGuid);
  pulLen = 0;
  v0 = 0;
  v1 = 1;
  while ( 1 )
  {
    if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &HidGuid, 0LL, 0) )
      return 0;
    v2 = 2LL * pulLen;
    if ( !is_mul_ok(pulLen, 2uLL) )
      v2 = -1LL;
    v3 = operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v3;
    v4 = (const WCHAR *)v3;
    if ( !v3 )
    {
LABEL_17:
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v9);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW(&HidGuid, 0LL, (PZZWSTR)v3, pulLen, 0);
    if ( !Device_Interface_ListW )
      break;
    if ( Device_Interface_ListW != 26 )
      goto LABEL_17;
    std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v9);
    if ( ++v0 >= 4 )
      return 0;
  }
  while ( *v4 )
  {
    if ( IsHidGamepadInterface(v4) )
      goto LABEL_16;
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6] );
    v4 += v6 + 1;
  }
  v1 = 0;
LABEL_16:
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(&v9);
  return v1;
}
