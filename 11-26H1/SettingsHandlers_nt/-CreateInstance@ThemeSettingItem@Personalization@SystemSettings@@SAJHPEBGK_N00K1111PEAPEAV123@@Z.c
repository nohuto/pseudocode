/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z @ 0x18010DC68
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18010C85C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ @ 0x18010BFD8 (--0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18010F568 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801105C4 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        char *a2,
        int a3,
        char a4,
        char *a5,
        char *a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10,
        bool a11,
        struct SystemSettings::Personalization::ThemeSettingItem **a12)
{
  struct SystemSettings::Personalization::ThemeSettingItem **v12; // r15
  SystemSettings::Personalization::ThemeSettingItem *v13; // rbx
  SystemSettings::Personalization::ThemeSettingItem *v14; // rax
  SystemSettings::Personalization::ThemeSettingItem *v15; // rsi
  SystemSettings::Personalization::ThemeSettingItem *v16; // rdi
  SystemSettings::Personalization::ThemeSettingItem *v17; // r13
  SystemSettings::Personalization::ThemeSettingItem *v18; // r12
  SystemSettings::Personalization::ThemeSettingItem *v19; // r14
  struct SystemSettings::Personalization::ThemeSettingItem *v20; // rbp
  unsigned int v21; // edi
  __int64 v22; // r9
  __int64 v23; // rdx
  int HandlersResourceMapCache; // eax
  struct SystemSettings::DataModel::ResourceMapCache **v25; // rdx
  int v27[2]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = a12;
  *a12 = 0LL;
  v13 = 0LL;
  a12 = 0LL;
  v14 = (SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                               0x150uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v27 = v14;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( v14 )
  {
    v13 = SystemSettings::Personalization::ThemeSettingItem::ThemeSettingItem(v14);
    a12 = (struct SystemSettings::Personalization::ThemeSettingItem **)v13;
    *(_QWORD *)v27 = 0LL;
    v15 = v13;
    v16 = v13;
    v17 = v13;
    v18 = v13;
    v19 = v13;
    v20 = v13;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v27);
  if ( v15 )
  {
    *((_DWORD *)v16 + 74) = a1;
    *((_DWORD *)v17 + 72) = a7;
    *((_DWORD *)v18 + 73) = a3;
    HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v15 + 216,
                                 a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    v21 = HandlersResourceMapCache;
    if ( HandlersResourceMapCache >= 0 )
    {
      HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v15 + 240,
                                   a5,
                                   0xFFFFFFFFFFFFFFFFuLL);
      v21 = HandlersResourceMapCache;
      if ( HandlersResourceMapCache >= 0 )
      {
        HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v19 + 264,
                                     a6,
                                     0xFFFFFFFFFFFFFFFFuLL);
        v21 = HandlersResourceMapCache;
        if ( HandlersResourceMapCache >= 0 )
        {
          *((_BYTE *)v13 + 300) = a8;
          *((_BYTE *)v13 + 301) = a4;
          *((_BYTE *)v13 + 302) = a9;
          *((_BYTE *)v13 + 303) = a10;
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((char *)v13 + 208);
          HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                                       (SystemSettings::Personalization::ThemeSettingItem *)((char *)v13 + 208),
                                       v25);
          v21 = HandlersResourceMapCache;
          if ( HandlersResourceMapCache >= 0 )
          {
            a12 = 0LL;
            *v12 = v20;
            v21 = 0;
            goto LABEL_16;
          }
          v23 = 62LL;
        }
        else
        {
          v23 = 51LL;
        }
      }
      else
      {
        v23 = 50LL;
      }
    }
    else
    {
      v23 = 49LL;
    }
    v22 = (unsigned int)HandlersResourceMapCache;
  }
  else
  {
    v21 = -2147024882;
    v22 = 2147942414LL;
    v23 = 45LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
    (const char *)v22);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a12);
  return v21;
}
