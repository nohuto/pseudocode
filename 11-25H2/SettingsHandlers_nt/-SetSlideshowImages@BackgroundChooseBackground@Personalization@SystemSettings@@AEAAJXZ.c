/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B35C
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801779D0 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18017F944 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F260 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800598CC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180170D68 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180171F44 (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180176A98 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180178600 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18017C6F0 (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D00C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     SHLoadLibraryFromKnownFolder @ 0x180181D1C (SHLoadLibraryFromKnownFolder.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801F29E0 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801F35C4 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801F38CC (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 *     ?PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ @ 0x1801F68B0 (-PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  struct IShellItemArray **v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // r8
  HRESULT ImageSourceDirectoriesFromRegistry; // r14d
  struct IShellItemArray *v5; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r8d
  unsigned __int16 **v11; // r9
  HSTRING *v12; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v14; // r8
  struct IShellItemArray *v15; // rcx
  int v16; // eax
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  __int64 v19; // rdx
  unsigned __int8 v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v23; // [rsp+48h] [rbp-C0h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellLibrary *v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST rgpidl; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v30[42]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"BackgroundChooseBackgroundSetSlideshowImages");
  v30[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v30);
  *(_DWORD *)&v21[4] = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v23,
                                         v1);
  if ( ImageSourceDirectoriesFromRegistry >= 0 )
  {
    if ( v23 )
    {
      ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int8 *))v23->lpVtbl->GetCount)(
                                             v23,
                                             &v21[4]);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
      {
        if ( !*(_DWORD *)&v21[4] )
          goto LABEL_27;
        if ( *(_DWORD *)&v21[4] == 1 )
        {
          v26 = 0LL;
          v5 = v23;
          GetItemAt = v23->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(v5, 0LL, &v26) >= 0 )
          {
            pv[0] = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v26 + 40LL))(v26, 2147844096LL, pv) >= 0 )
            {
              v25 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
              if ( (int)SHLoadLibraryFromKnownFolder(v8, v7, v9, &v25) >= 0 )
              {
                v21[0] = 0;
                if ( (int)IsPathInLibrary((const unsigned __int16 *)pv[0], v25, v10, v11, v21) >= 0 )
                {
                  if ( v21[0] )
                  {
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                                (SystemSettings::DataModel *)L"SystemSettings_Start_PlacesPicturesDescription",
                                &string,
                                v12) >= 0 )
                    {
                      rgpidl = 0LL;
                      StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                      if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                                  (SystemSettings::Personalization *)&rgpidl,
                                  StringRawBuffer,
                                  v14) >= 0 )
                      {
                        ppsiItemArray = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                        if ( SHCreateShellItemArrayFromIDLists(1u, &rgpidl, &ppsiItemArray) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                          v15 = ppsiItemArray;
                          if ( ppsiItemArray )
                          {
                            ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                            v15 = ppsiItemArray;
                          }
                          v23 = v15;
                        }
                        ILFree((LPITEMIDLIST)rgpidl);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                      }
                    }
                    WindowsDeleteString(string);
                  }
                }
              }
              CoTaskMemFree(pv[0]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        ppv = 0LL;
        ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
        if ( ImageSourceDirectoriesFromRegistry >= 0 )
        {
          ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
                                                 (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                                 1);
          if ( ImageSourceDirectoriesFromRegistry >= 0 )
            ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                                                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                                   v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  if ( *(_DWORD *)&v21[4] )
    goto LABEL_38;
LABEL_27:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
         v2,
         v3) )
  {
    if ( !_InterlockedCompareExchange(&dword_18042D5A8, 1, 0) )
    {
      v16 = SystemSettings::Personalization::CBackgroundSingleton::PrepareForAdd((SystemSettings::Personalization::CBackgroundSingleton *)&qword_18041E658);
      ImageSourceDirectoriesFromRegistry = v16;
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          757LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v16);
      _InterlockedExchange(&dword_18042D5A8, 0);
    }
    goto LABEL_38;
  }
  ppv = 0LL;
  v17 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v17 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            0LL);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 765LL;
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_38:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v30,
      (unsigned int)ImageSourceDirectoriesFromRegistry);
    v18 = ImageSourceDirectoriesFromRegistry;
    goto LABEL_39;
  }
  v19 = 764LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v30);
  return v18;
}
