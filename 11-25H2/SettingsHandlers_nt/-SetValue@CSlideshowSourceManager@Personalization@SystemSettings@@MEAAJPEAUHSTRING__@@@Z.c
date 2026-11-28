/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18019CD80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180059920 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800775F0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x1801783AC (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017CF2C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18019A00C (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B684 (--1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18019D4D4 (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801FD1F8 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct SystemSettings::DataModel::ISettingItemTelemetry *v12; // r8
  unsigned int *v13; // rbx
  struct _GUID *v14; // rdx
  int v15; // eax
  __int64 i; // rcx
  __int64 v17; // r9
  struct ILSCSlideshowFeedManager *v18; // rbx
  __int64 (__fastcall *v19)(struct ILSCSlideshowFeedManager *, PCWSTR); // rdi
  PCWSTR v20; // rax
  char v21; // si
  bool v23[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  struct ILSCSlideshowFeedManager *v25; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v26; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING *p_string; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v28; // [rsp+48h] [rbp-B8h] BYREF
  void *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v31[24]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32[42]; // [rsp+80h] [rbp-80h] BYREF

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v32,
    (__int64)"SlideshowSourceManagerSetValue");
  v32[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v32,
    StringRawBuffer);
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v8, v9);
  }
  WindowsDeleteString(string);
  v25 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v25) < 0 )
    {
LABEL_25:
      v21 = !IsHstringEqual;
      if ( HIBYTE(dword_18041EEA0) != v21 )
      {
        HIBYTE(dword_18041EEA0) = v21;
        LODWORD(string) = 4;
        p_string = &string;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_SlideshowSingleton,
          (unsigned int **)&p_string);
      }
      goto LABEL_27;
    }
    if ( ThemeSettingsTelemetry::IsEnabled(v11) )
    {
      LODWORD(string) = 0;
      if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v25 + 48LL))(v25, &string) >= 0 )
      {
        v26 = 0LL;
        v29 = 0LL;
        v13 = (unsigned int *)L"OneDriveAndThisPC";
        if ( (_DWORD)string
          && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, const WCHAR **, void **))(*(_QWORD *)v25 + 72LL))(
                v25,
                &v26,
                &v29),
              (_DWORD)string) )
        {
          v28 = (const wchar_t *)v26;
        }
        else
        {
          v28 = L"OneDriveAndThisPC";
        }
        if ( !IsHstringEqual )
          v13 = (unsigned int *)StringRawBuffer;
        p_string = (HSTRING *)v13;
        v23[0] = !IsHstringEqual;
        if ( this )
          v14 = (struct _GUID *)((char *)this + 16);
        else
          v14 = 0LL;
        v30 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v31,
                           v14,
                           v12);
        ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
          &v30,
          v23,
          (const WCHAR **)&p_string,
          (const WCHAR **)&v28);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v29);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v26);
      }
    }
    if ( IsHstringEqual )
    {
      v15 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v25 + 64LL))(v25);
LABEL_24:
      ResourceStringById = v15;
      if ( v15 >= 0 )
        goto LABEL_25;
    }
    else
    {
      ResourceStringById = -2147418113;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
      {
        v17 = *((_QWORD *)this + 31);
        if ( *(HSTRING *)(v17 + 24 * i) == a2 )
        {
          v18 = v25;
          v19 = *(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(*(_QWORD *)v25 + 56LL);
          v20 = WindowsGetStringRawBuffer(*(HSTRING *)(v17 + 24 * i + 8), 0LL);
          v15 = v19(v18, v20);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_27:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v32,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::~SlideshowSourceManagerSetValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v32);
  return (unsigned int)ResourceStringById;
}
