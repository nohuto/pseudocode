/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180146720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x180120F3C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180143894 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180144FC4 (--1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180146F00 (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A36A8 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  bool IsHstringEqual; // si
  HSTRING *v6; // r8
  int ResourceStringById; // ebx
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  unsigned int *v14; // rbx
  struct _GUID *v15; // rdx
  int v16; // eax
  __int64 i; // rcx
  __int64 v18; // r9
  struct ILSCSlideshowFeedManager *v19; // rbx
  __int64 (__fastcall *v20)(struct ILSCSlideshowFeedManager *, PCWSTR); // rdi
  PCWSTR v21; // rax
  char v22; // si
  bool v24[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  struct ILSCSlideshowFeedManager *v26; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v27; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING *p_string; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v29; // [rsp+48h] [rbp-B8h] BYREF
  void *v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v32[24]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33[42]; // [rsp+80h] [rbp-80h] BYREF

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"SlideshowSourceManagerSetValue");
  v33[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v33,
    StringRawBuffer);
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v8, v9);
  }
  WindowsDeleteString(string);
  v26 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v26) < 0 )
    {
LABEL_25:
      v22 = !IsHstringEqual;
      if ( HIBYTE(dword_1803A8A90) != v22 )
      {
        HIBYTE(dword_1803A8A90) = v22;
        LODWORD(string) = 4;
        p_string = &string;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
          (unsigned int **)&p_string,
          v12);
      }
      goto LABEL_27;
    }
    if ( ThemeSettingsTelemetry::IsEnabled(v11) )
    {
      LODWORD(string) = 0;
      if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, &string) >= 0 )
      {
        v27 = 0LL;
        v30 = 0LL;
        v14 = (unsigned int *)L"OneDriveAndThisPC";
        if ( (_DWORD)string
          && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, const WCHAR **, void **))(*(_QWORD *)v26 + 72LL))(
                v26,
                &v27,
                &v30),
              (_DWORD)string) )
        {
          v29 = (const wchar_t *)v27;
        }
        else
        {
          v29 = L"OneDriveAndThisPC";
        }
        if ( !IsHstringEqual )
          v14 = (unsigned int *)StringRawBuffer;
        p_string = (HSTRING *)v14;
        v24[0] = !IsHstringEqual;
        if ( this )
          v15 = (struct _GUID *)((char *)this + 16);
        else
          v15 = 0LL;
        v31 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v32,
                           v15,
                           v13);
        ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
          &v31,
          v24,
          (const WCHAR **)&p_string,
          (const WCHAR **)&v29);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v30);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v27);
      }
    }
    if ( IsHstringEqual )
    {
      v16 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v26 + 64LL))(v26);
LABEL_24:
      ResourceStringById = v16;
      if ( v16 >= 0 )
        goto LABEL_25;
    }
    else
    {
      ResourceStringById = -2147418113;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
      {
        v18 = *((_QWORD *)this + 31);
        if ( *(HSTRING *)(v18 + 24 * i) == a2 )
        {
          v19 = v26;
          v20 = *(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(*(_QWORD *)v26 + 56LL);
          v21 = WindowsGetStringRawBuffer(*(HSTRING *)(v18 + 24 * i + 8), 0LL);
          v16 = v20(v19, v21);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_27:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v33,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::~SlideshowSourceManagerSetValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v33);
  return (unsigned int)ResourceStringById;
}
