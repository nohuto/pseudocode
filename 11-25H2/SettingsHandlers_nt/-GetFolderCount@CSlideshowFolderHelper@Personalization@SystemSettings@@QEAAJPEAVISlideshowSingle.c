/*
 * XREFs of ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x1801F87E4
 * Callers:
 *     ?GetFolderCount@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x1801F5A70 (-GetFolderCount@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801F7DB4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x1801FD140 (-AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x1801FD250 (-GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801FD7C0 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180030148 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801F886C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct SystemSettings::Personalization::ISlideshowSingleton *a2,
        unsigned int *a3)
{
  int Folders; // ebx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF
  volatile signed __int64 *v8; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v8);
  Folders = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(this);
  if ( Folders >= 0 )
  {
    v7 = 0;
    Folders = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 66),
                &v7);
    if ( Folders >= 0 )
      *a3 = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v8);
  return (unsigned int)Folders;
}
