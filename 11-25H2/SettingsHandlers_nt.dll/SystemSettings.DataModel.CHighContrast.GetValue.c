/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  int InitResultWait; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 result; // rax
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  const char *v12; // r9
  unsigned int v13; // ebx
  const WCHAR *StringRawBuffer; // r15
  __int64 v15; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v16; // rbx
  __int64 (__fastcall *v17)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *); // rdi
  int v18; // eax
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 *p_string; // rcx
  const unsigned __int16 *v24; // r8
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v29; // rcx
  int v30; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v34; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(v6);
  v9 = InitResultWait;
  if ( InitResultWait < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      863LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v9;
  }
  try
  {
    if ( dword_18041A8E8 != 2 )
    {
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrast *, __int64))(*(_QWORD *)this + 168LL))(this, v8);
      SystemSettings::DataModel::CHighContrastHelper::LoadThemes(v11);
      return 0LL;
    }
    v13 = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
    {
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(v15, &v34);
      string = 0LL;
      v16 = v34;
      v17 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v34 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v18 = v17(v16, &string);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          886LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v18);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v34);
        return v19;
      }
      v20 = WindowsGetStringRawBuffer(string, 0LL);
      v21 = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a3);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          887LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v21);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v34);
        return v22;
      }
      v13 = 0;
      WindowsDeleteString(string);
      string = 0LL;
      p_string = (__int64 *)&v34;
    }
    else
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
      {
        v25 = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList((volatile signed __int64 **)this, 1);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            895LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v25);
          return v26;
        }
        v27 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
                *((_QWORD *)this + 30),
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            896LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v27);
          return v28;
        }
        return 0;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"PreselectedTheme", v24) )
      {
        return v13;
      }
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(
        v29,
        (struct SystemSettings::DataModel::CHighContrastTheme **)&string);
      if ( string )
      {
        v30 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                string,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            7294LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
            (const char *)(unsigned int)v30,
            bIgnoreCase);
        }
      }
      else
      {
        *a3 = 0LL;
      }
      v13 = 0;
      p_string = (__int64 *)&string;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(p_string);
    return v13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v12);
  }
  return result;
}
