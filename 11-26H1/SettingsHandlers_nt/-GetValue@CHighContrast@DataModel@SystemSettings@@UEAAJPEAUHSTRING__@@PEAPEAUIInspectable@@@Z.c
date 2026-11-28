/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800652A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180025F0C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$I_ea_180025F0C.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DF4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x180064E50 (-GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA-AV-$com_ptr_t@VCHighCont.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006801C (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006816C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const char *v11; // r9
  unsigned int v12; // ebx
  const WCHAR *StringRawBuffer; // r15
  __int64 v14; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v15; // rbx
  __int64 (__fastcall *v16)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  __int64 *p_string; // rcx
  const unsigned __int16 *v23; // r8
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  int v29; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v33; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(v6);
  v9 = InitResultWait;
  if ( InitResultWait < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v9;
  }
  try
  {
    if ( dword_1803A3048 != 2 )
    {
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrast *, __int64))(*(_QWORD *)this + 168LL))(this, v8);
      if ( !dword_1803A3048 )
        SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
          (SystemSettings::DataModel::CHighContrastHelper *)&qword_1803A2F40,
          0LL);
      return 0LL;
    }
    v12 = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
    {
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(v14, &v33);
      string = 0LL;
      v15 = v33;
      v16 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v33 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v17 = v16(v15, &string);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x373,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v17);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v33);
        return v18;
      }
      v19 = WindowsGetStringRawBuffer(string, 0LL);
      v20 = SystemSettings::DataModel::PropValueHelper::CreateString(v19, a3);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x374,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v20);
        WindowsDeleteString(string);
        string = 0LL;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v33);
        return v21;
      }
      v12 = 0;
      WindowsDeleteString(string);
      string = 0LL;
      p_string = (__int64 *)&v33;
    }
    else
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
      {
        v24 = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x37C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v24);
          return v25;
        }
        v26 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
                *((_QWORD *)this + 30),
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        v27 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x37D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)v26);
          return v27;
        }
        return 0;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5578, v23) )
        return v12;
      SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(
        v28,
        (struct SystemSettings::DataModel::CHighContrastTheme **)&string);
      if ( string )
      {
        v29 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                string,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
        if ( v29 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            7335LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
            (const char *)(unsigned int)v29,
            bIgnoreCase);
      }
      else
      {
        *a3 = 0LL;
      }
      v12 = 0;
      p_string = (__int64 *)&string;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(p_string);
    return v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x38A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v11);
  }
  return result;
}
