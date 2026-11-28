/*
 * XREFs of IsHidGamepadPresent @ 0x18003703C
 * Callers:
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180036EE0 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180018064 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsHidGamepadInterface @ 0x180036F1C (IsHidGamepadInterface.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003738C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGam_ea_18003738C.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char IsHidGamepadPresent()
{
  int v0; // edi
  char v1; // si
  size_t v2; // rax
  WCHAR *v3; // rax
  WCHAR *v4; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  WCHAR *v6; // rcx
  const WCHAR *v7; // rdi
  __int64 v8; // rax
  ULONG pulLen; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v11; // [rsp+38h] [rbp-30h]
  GUID HidGuid; // [rsp+40h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl);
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
    v3 = (WCHAR *)operator new[](v2, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    v11 = v3;
    if ( !v3 )
    {
      v6 = 0LL;
LABEL_19:
      operator delete[](v6);
      return 0;
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW(&HidGuid, 0LL, v3, pulLen, 0);
    if ( !Device_Interface_ListW )
      break;
    v6 = v4;
    if ( Device_Interface_ListW != 26 )
      goto LABEL_19;
    operator delete[](v4);
    if ( ++v0 >= 4 )
      return 0;
  }
  if ( *v4 )
  {
    v7 = v4;
    while ( !IsHidGamepadInterface(v7) )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      v7 += v8 + 1;
      if ( !*v7 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v1 = 0;
  }
  operator delete[](v4);
  return v1;
}
