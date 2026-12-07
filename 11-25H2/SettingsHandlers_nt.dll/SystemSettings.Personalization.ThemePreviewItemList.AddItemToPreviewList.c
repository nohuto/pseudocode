/*
 * XREFs of ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  int Instance; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  volatile signed __int32 *v15[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  Instance = SystemSettings::Personalization::ThemePreviewItem::CreateInstance(
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               (SystemSettings::Personalization::ThemePreviewItem *)v15);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *(_QWORD *)(a1 + 208),
                 0,
                 v15[0],
                 1);
    v12 = Instance;
    if ( Instance >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 80LL;
  }
  else
  {
    v13 = 79LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  return v12;
}
