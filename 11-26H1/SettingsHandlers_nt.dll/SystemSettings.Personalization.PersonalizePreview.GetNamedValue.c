/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?get_IsTransparencyEnabled@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z
 *     ?InvokeAsync@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?IsVideoWallpaperSupported@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        HSTRING *a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING v7; // rcx
  const char *v8; // r9
  bool *v10; // rdx
  const unsigned __int16 *v11; // r8
  int IsWallpaperDisabledDueToEaseOfAccess; // ebx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  const unsigned __int16 *v16; // r8
  _RTL_RUN_ONCE *v17; // rax
  enum BackgroundType *v18; // rdx
  const unsigned __int16 *v19; // r8
  _RTL_RUN_ONCE *v20; // rax
  enum BackgroundType *v21; // rdx
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // r8
  int v24; // eax
  unsigned int v25; // esi
  HSTRING v26; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v28; // eax
  HKEY v29; // rcx
  const unsigned __int16 *v30; // r8
  int RegBoolean; // eax
  TabletModeHelpers *v32; // rcx
  unsigned int v33; // eax
  unsigned int Color; // eax
  const unsigned __int16 *v35; // r8
  int IsTransparencyEnabled; // eax
  double v37; // xmm0_8
  HKEY v38; // rcx
  const unsigned __int16 *v39; // r8
  int v40; // eax
  unsigned int v41; // eax
  const unsigned __int16 *v42; // r8
  int v43; // eax
  double v44; // xmm0_8
  HKEY v45; // rcx
  const unsigned __int16 *v46; // r8
  int v47; // eax
  unsigned int v48; // eax
  const unsigned __int16 *v49; // r8
  unsigned int v50; // eax
  const unsigned __int16 *v51; // r8
  unsigned int v52; // eax
  const unsigned __int16 *v53; // r8
  unsigned int v54; // eax
  const unsigned __int16 *v55; // r8
  unsigned int v56; // eax
  SystemSettings::Personalization::PersonalizePreview *v57; // rcx
  const unsigned __int16 *v58; // r8
  unsigned int TitlebarColor; // eax
  SystemSettings::Personalization::PersonalizePreview *v60; // rcx
  const unsigned __int16 *v61; // r8
  __int64 v62; // rax
  unsigned int v63; // ecx
  unsigned int v64; // eax
  const unsigned __int16 *v65; // r8
  _RTL_RUN_ONCE *v66; // rax
  SystemSettings::Personalization *v67; // rcx
  _RTL_RUN_ONCE *v68; // rbx
  const unsigned __int16 *v69; // rdx
  int v70; // eax
  __int64 v71; // rdx
  const unsigned __int16 *v72; // r8
  const unsigned __int16 *v73; // r8
  HSTRING *v74; // r8
  int ResourceStringById; // eax
  int v76; // eax
  SystemSettings::Personalization *v77; // [rsp+20h] [rbp-38h] BYREF
  __int64 v78; // [rsp+28h] [rbp-30h]
  __int64 v79; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v82; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317928, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v82, (RTL_SRWLOCK *)this + 44);
    if ( *((_QWORD *)this + 45) )
    {
      try
      {
        winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::InvokeAsync(
          (__int64 **)this + 45,
          &string);
        v7 = string;
        if ( string )
        {
          *a3 = string;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 8LL))(v7);
        }
        else
        {
          *a3 = 0LL;
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&string);
      }
      catch ( ... )
      {
        LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            (void *)0x232,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                            v8);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v82);
        return (unsigned int)string;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v82);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030C888, v6) )
  {
    LOBYTE(string) = 0;
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                             (SystemSettings::Personalization *)&string,
                                             v10);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 568LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    v14 = 0;
    LODWORD(v82) = 0;
    if ( !(_BYTE)string )
    {
      DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                                               (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
                                               (unsigned int *)&v82);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 577LL;
        goto LABEL_13;
      }
      v14 = (unsigned int)v82;
    }
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                             v14,
                                             (struct IInspectable **)a3);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 579LL;
      goto LABEL_13;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317758, v11) )
  {
    LODWORD(v82) = 0;
    v17 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)v17,
                                             (enum DESKTOP_WALLPAPER_POSITION *)&v82);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 584LL;
      goto LABEL_13;
    }
    if ( (_DWORD)v82 == 1 )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 588LL;
        goto LABEL_13;
      }
    }
    else
    {
      LOBYTE(string) = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                               (SystemSettings::Personalization *)&string,
                                               v18);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 593LL;
        goto LABEL_13;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               (char)string,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 594LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317720, v16) )
  {
    LODWORD(v82) = 0;
    v20 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)v20,
                                             (enum DESKTOP_WALLPAPER_POSITION *)&v82);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 600LL;
      goto LABEL_13;
    }
    if ( (_DWORD)v82 == 1 )
    {
      LOBYTE(string) = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                               (SystemSettings::Personalization *)&string,
                                               v21);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 609LL;
        goto LABEL_13;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               (char)string,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 610LL;
        goto LABEL_13;
      }
    }
    else
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                               0,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 604LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317900, v19) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803176E8, v22) )
    {
      LOBYTE(string) = 0;
      RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                     v29,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     (bool *)&string);
      if ( RegBoolean < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          624LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)RegBoolean);
      }
      if ( (_BYTE)string
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
         || !TabletModeHelpers::IsTabletMode(v32)) )
      {
        v33 = 6;
      }
      else
      {
        v33 = 215;
      }
      Color = CImmersiveColor::GetColor(v33);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               Color,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 628LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803176C8, v30) )
    {
      LOBYTE(string) = 0;
      IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&string);
      if ( IsTransparencyEnabled < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          634LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsTransparencyEnabled);
      }
      if ( (_BYTE)string )
      {
        v37 = DOUBLE_0_95;
      }
      else
      {
        v37 = DOUBLE_1_0;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(
                                               v37,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 636LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803176B0, v35) )
    {
      LOBYTE(string) = 0;
      v40 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v38,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)&string);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          642LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v40);
      }
      v41 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 5 : 215);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v41,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 646LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317690, v39) )
    {
      LOBYTE(string) = 0;
      v43 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled((unsigned __int8 *)&string);
      if ( v43 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          652LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v43);
      }
      if ( (_BYTE)string )
      {
        v44 = DOUBLE_0_85;
      }
      else
      {
        v44 = DOUBLE_1_0;
      }
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(
                                               v44,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 655LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317670, v42) )
    {
      LOBYTE(string) = 0;
      v47 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v45,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)&string);
      if ( v47 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          661LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v47);
      }
      v48 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 255 : 8);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v48,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 665LL;
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317610, v46) )
    {
      v50 = CImmersiveColor::GetColor(0xD2u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v50,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 670LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"WindowColor", v49) )
    {
      v52 = CImmersiveColor::GetColor(4u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v52,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 675LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317640, v51) )
    {
      v54 = CImmersiveColor::GetColor(4u);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v54,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 680LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317978, v53) )
    {
      v56 = CImmersiveColor::GetColor(0);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v56,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 685LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803175C8, v55) )
    {
      TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v57);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               TitlebarColor,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 689LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317998, v58) )
    {
      v62 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v60);
      v63 = 321;
      if ( BYTE2(v62) + 5 * BYTE1(v62) + 2 * (unsigned int)(unsigned __int8)v62 <= 0x400 )
      {
        v63 = 292;
      }
      v64 = CImmersiveColor::GetColor(v63);
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                               v64,
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        return 0LL;
      }
      v13 = 698LL;
      goto LABEL_13;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317708, v61) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180312188, v65) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                 0,
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 750LL;
          goto LABEL_13;
        }
        return 0LL;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317830, v72) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                 0,
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 754LL;
          goto LABEL_13;
        }
        return 0LL;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317808, v73) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                                                 (__int64)this,
                                                 a2,
                                                 (const unsigned __int16 *)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 764LL;
          goto LABEL_13;
        }
        return 0LL;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &string,
                             v74);
      v25 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          759LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v26 = string;
        goto LABEL_46;
      }
      v26 = string;
      v76 = SystemSettings::DataModel::PropValueHelper::CreateString(string, (struct IInspectable **)a3);
      v25 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          760LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v76);
        goto LABEL_46;
      }
      goto LABEL_142;
    }
    LODWORD(string) = 0;
    v66 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)v66,
                                             (enum DESKTOP_WALLPAPER_POSITION *)&string);
    if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
    {
      v13 = 703LL;
      goto LABEL_13;
    }
    switch ( (_DWORD)string )
    {
      case 0:
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                 L"None",
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 707LL;
          goto LABEL_13;
        }
        return 0LL;
      case 2:
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                 L"Fill",
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 711LL;
          goto LABEL_13;
        }
        return 0LL;
      case 3:
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                 L"Uniform",
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 715LL;
          goto LABEL_13;
        }
        return 0LL;
      case 4:
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                 L"UniformToFill",
                                                 (struct IInspectable **)a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
        {
          v13 = 719LL;
          goto LABEL_13;
        }
        return 0LL;
    }
    if ( (_DWORD)string != 1 )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                               L"UniformToFill",
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 745LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( !SystemSettings::Personalization::IsVideoWallpaperSupported(v67) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                               L"None",
                                               (struct IInspectable **)a3);
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        v13 = 740LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    v77 = 0LL;
    v78 = 0LL;
    v79 = 0LL;
    v68 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
    v78 = -1LL;
    v79 = -1LL;
    SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
      (SystemSettings::Personalization::DesktopWallpaperHelper *)v68,
      (LPVOID *)&v77);
    if ( SystemSettings::Personalization::IsVideoThemeFile((const WCHAR *)v77, v69) )
    {
      v70 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", (struct IInspectable **)a3);
      IsWallpaperDisabledDueToEaseOfAccess = v70;
      if ( v70 < 0 )
      {
        v71 = 731LL;
LABEL_125:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v71,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v70);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
        return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
      }
    }
    else
    {
      v70 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", (struct IInspectable **)a3);
      IsWallpaperDisabledDueToEaseOfAccess = v70;
      if ( v70 < 0 )
      {
        v71 = 735LL;
        goto LABEL_125;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
    return 0LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v24 = SystemSettings::DataModel::GetResourceStringById(L"SystemSettings_PersonalizePreviewDescription", &string, v23);
  v25 = v24;
  if ( v24 >= 0 )
  {
    v26 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v28 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, (struct IInspectable **)a3);
    v25 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        617LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v28);
      goto LABEL_46;
    }
LABEL_142:
    WindowsDeleteString(v26);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    616LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v24);
  v26 = string;
LABEL_46:
  WindowsDeleteString(v26);
  return v25;
}
