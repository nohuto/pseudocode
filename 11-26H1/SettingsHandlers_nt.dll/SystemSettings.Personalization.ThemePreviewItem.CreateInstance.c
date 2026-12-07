/*
 * XREFs of ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z
 * Callers:
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z
 * Callees:
 *     ??0ThemePreviewItem@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::CreateInstance(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        char a5,
        int a6,
        SystemSettings::Personalization::ThemePreviewItem *a7)
{
  _QWORD *v9; // r15
  SystemSettings::Personalization::ThemePreviewItem *v10; // rbx
  SystemSettings::Personalization::ThemePreviewItem *v11; // rax
  SystemSettings::Personalization::ThemePreviewItem *v12; // rsi
  SystemSettings::Personalization::ThemePreviewItem *v13; // rdi
  SystemSettings::Personalization::ThemePreviewItem *v14; // r14
  SystemSettings::Personalization::ThemePreviewItem *v15; // rbp
  unsigned int v16; // edi
  __int64 v17; // r9
  __int64 v18; // rdx
  int HandlersResourceMapCache; // eax
  struct SystemSettings::DataModel::ResourceMapCache **v20; // rdx
  int v22[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a7;
  *(_QWORD *)a7 = 0LL;
  v10 = 0LL;
  a7 = 0LL;
  v11 = (SystemSettings::Personalization::ThemePreviewItem *)operator new(
                                                               312LL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v22 = v11;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v11 )
  {
    v10 = SystemSettings::Personalization::ThemePreviewItem::ThemePreviewItem(v11);
    a7 = v10;
    *(_QWORD *)v22 = 0LL;
    v12 = v10;
    v13 = v10;
    v14 = v10;
    v15 = v10;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v22);
  if ( v12 )
  {
    *((_DWORD *)v13 + 54) = a1;
    HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v12 + 224,
                                 a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    v16 = HandlersResourceMapCache;
    if ( HandlersResourceMapCache >= 0 )
    {
      HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v12 + 248,
                                   a3,
                                   0xFFFFFFFFFFFFFFFFuLL);
      v16 = HandlersResourceMapCache;
      if ( HandlersResourceMapCache >= 0 )
      {
        HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v14 + 272,
                                     a4,
                                     0xFFFFFFFFFFFFFFFFuLL);
        v16 = HandlersResourceMapCache;
        if ( HandlersResourceMapCache >= 0 )
        {
          *((_BYTE *)v10 + 296) = a5;
          *((_DWORD *)v10 + 75) = a6;
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((volatile int **)v10 + 38);
          HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                                       (SystemSettings::Personalization::ThemePreviewItem *)((char *)v10 + 304),
                                       v20);
          v16 = HandlersResourceMapCache;
          if ( HandlersResourceMapCache >= 0 )
          {
            a7 = 0LL;
            *v9 = v15;
            v16 = 0;
            goto LABEL_16;
          }
          v18 = 226LL;
        }
        else
        {
          v18 = 223LL;
        }
      }
      else
      {
        v18 = 222LL;
      }
    }
    else
    {
      v18 = 221LL;
    }
    v17 = (unsigned int)HandlersResourceMapCache;
  }
  else
  {
    v16 = -2147024882;
    v17 = 2147942414LL;
    v18 = 219LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)v17);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  return v16;
}
