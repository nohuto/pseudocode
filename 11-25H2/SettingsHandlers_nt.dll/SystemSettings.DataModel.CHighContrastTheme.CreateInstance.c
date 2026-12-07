/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$Make@VCHighContrastTheme@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastTheme@DataModel@SystemSettings@@@12@XZ
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 *     ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  struct SystemSettings::DataModel::CHighContrastTheme *v13; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v15; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t *Str; // [rsp+28h] [rbp-D8h] BYREF
  BSTR bstrString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t SubStr[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CHighContrastTheme,>((RTL_SRWLOCK **)&v15);
  if ( !v15 )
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
      CustomThemePath = _AllocString<CTCoAllocPolicy>(v9, v8, bstrString[0], (char **)v15 + 33);
      if ( CustomThemePath >= 0 )
      {
        Str = 0LL;
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 288LL))(
                            a1,
                            0xFFFFFFFFLL,
                            &Str);
        if ( CustomThemePath >= 0 )
        {
          CustomThemePath = _AllocString<CTCoAllocPolicy>(v11, v10, Str, (char **)v15 + 32);
          if ( CustomThemePath >= 0 )
          {
            memset_0(SubStr, 0, 0x208uLL);
            CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v12, SubStr);
            if ( CustomThemePath >= 0 )
            {
              if ( wcsstr(Str, SubStr) )
              {
                *((_DWORD *)v15 + 62) = 5;
              }
              else
              {
                CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, char *))(*(_QWORD *)a1 + 464LL))(
                                    a1,
                                    (char *)v15 + 248);
              }
            }
          }
          SysFreeString(Str);
        }
      }
      SysFreeString(bstrString[0]);
      if ( CustomThemePath >= 0 )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
    CustomThemePath = _AllocString<CTCoAllocPolicy>(v5, v4, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", (char **)v15 + 32);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"NotHighContrastTheme",
                          (char **)v15 + 33,
                          v7);
      if ( CustomThemePath >= 0 )
      {
        *((_DWORD *)v15 + 86) = 2;
LABEL_17:
        SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme(v15);
        v13 = v15;
        v15 = 0LL;
        *a2 = v13;
      }
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)CustomThemePath;
}
