/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800B87A8
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800BC890 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ @ 0x1800B6E70 (--$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z @ 0x1800B7D50 (-ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800BCBF0 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(
        struct ITheme *a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int CustomThemePath; // ebx
  unsigned __int16 **v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v12; // rcx
  unsigned __int64 v13; // r8
  struct SystemSettings::DataModel::CHighContrastTheme *v14; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v16; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t *Str; // [rsp+28h] [rbp-D8h] BYREF
  BSTR bstrString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t SubStr[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastTheme,>((__int64 *)&v16);
  if ( !v16 )
  {
    CustomThemePath = -2147024882;
    goto LABEL_18;
  }
  if ( a1 )
  {
    bstrString[0] = 0LL;
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = _AllocString<CTCoAllocPolicy>(v9, v8, (__int64)bstrString[0]);
      if ( CustomThemePath >= 0 )
      {
        Str = 0LL;
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 288LL))(
                            a1,
                            0xFFFFFFFFLL,
                            &Str);
        if ( CustomThemePath >= 0 )
        {
          CustomThemePath = _AllocString<CTCoAllocPolicy>(v11, v10, (__int64)Str);
          if ( CustomThemePath >= 0 )
          {
            memset_0(SubStr, 0, 0x208uLL);
            CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v12, SubStr, v13);
            if ( CustomThemePath >= 0 )
            {
              if ( wcsstr(Str, SubStr) )
                *((_DWORD *)v16 + 62) = 5;
              else
                CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, char *))(*(_QWORD *)a1 + 464LL))(
                                    a1,
                                    (char *)v16 + 248);
            }
          }
          SysFreeString((BSTR)Str);
        }
      }
      SysFreeString(bstrString[0]);
      if ( CustomThemePath >= 0 )
        goto LABEL_17;
    }
  }
  else
  {
    CustomThemePath = _AllocString<CTCoAllocPolicy>(v5, v4, (__int64)L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6");
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"NotHighContrastTheme",
                          (const unsigned __int16 *)v16 + 132,
                          v7);
      if ( CustomThemePath >= 0 )
      {
        *((_DWORD *)v16 + 86) = 2;
LABEL_17:
        SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme(v16);
        v14 = v16;
        v16 = 0LL;
        *a2 = v14;
      }
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)CustomThemePath;
}
