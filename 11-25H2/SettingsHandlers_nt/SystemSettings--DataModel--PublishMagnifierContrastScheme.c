/*
 * XREFs of SystemSettings::DataModel::PublishMagnifierContrastScheme @ 0x1800BB264
 * Callers:
 *     ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800BC2A0 (-SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName @ 0x1800BADEC (SystemSettings--DataModel--_anonymous_namespace_--LoadSchemeName.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BD820 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::PublishMagnifierContrastScheme(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, HSTRING *); // rbx
  int SchemeName; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  wchar_t **v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 pvParam; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR *v13; // [rsp+40h] [rbp-C0h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v16[528]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+5A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  string = 0LL;
  v2 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a1 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  SchemeName = v2(a1, &string);
  LastError = SchemeName;
  if ( SchemeName >= 0 )
  {
    memset_0(Buffer, 0, 0x208uLL);
    v6 = &off_18041A960;
    while ( 1 )
    {
      memset_0(String2, 0, 0x208uLL);
      SHExpandEnvironmentStringsW(*v6, String2, 260LL);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, String2, -1, 1) == 2 )
        break;
      v6 += 2;
      if ( v6 == (wchar_t **)&off_18041A9A0 )
        goto LABEL_6;
    }
    SchemeName = SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName(*((_DWORD *)v6 + 2), Buffer);
    LastError = SchemeName;
    if ( SchemeName < 0 )
    {
      v5 = 1176LL;
      goto LABEL_10;
    }
LABEL_6:
    if ( !Buffer[0] )
    {
      LastError = 1;
      goto LABEL_17;
    }
    pvParam = 16LL;
    memset_0(v16, 0, 0x208uLL);
    v13 = (WCHAR *)v16;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    {
      v13 = Buffer;
      HIDWORD(pvParam) = HIDWORD(pvParam) & 0xFFFFEFBD | 0x1000;
      if ( SystemParametersInfoW(0x43u, 0x10u, &pvParam, 3u) )
      {
        LastError = 0;
        goto LABEL_17;
      }
      v9 = 1200LL;
    }
    else
    {
      v9 = 1191LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                  v8);
  }
  else
  {
    v5 = 1167LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)SchemeName);
  }
LABEL_17:
  WindowsDeleteString(string);
  return LastError;
}
