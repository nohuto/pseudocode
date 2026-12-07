/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@UUri@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUri@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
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
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const WCHAR *StringRawBuffer; // rax
  const char *v8; // r9
  HSTRING v9; // rcx
  const WCHAR *v11; // rax
  bool *v12; // rdx
  int IsWallpaperDisabledDueToEaseOfAccess; // eax
  unsigned int v14; // edi
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rax
  int BackgroundColor; // eax
  unsigned int v17; // ebx
  int UInt32; // eax
  unsigned int v19; // ebx
  const WCHAR *v20; // rax
  _RTL_RUN_ONCE *v21; // rax
  int Position; // eax
  enum BackgroundType *v23; // rdx
  unsigned int v24; // ebx
  int Boolean; // eax
  unsigned int v26; // ebx
  int IsPreviewVisible; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  const WCHAR *v31; // rax
  __int64 *v32; // rax
  int v33; // edi
  __int64 v34; // rcx
  enum BackgroundType *v35; // rdx
  int v36; // eax
  unsigned int v37; // ebx
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  const WCHAR *v42; // rax
  HSTRING *v43; // r8
  int ResourceStringById; // eax
  unsigned int v45; // ebx
  HSTRING v46; // rbx
  const unsigned __int16 *v47; // rax
  int v48; // eax
  unsigned int v49; // edi
  const WCHAR *v50; // rax
  HKEY v51; // rcx
  int RegBoolean; // eax
  TabletModeHelpers *v53; // rcx
  unsigned int v54; // ecx
  unsigned int Color; // eax
  int v56; // eax
  unsigned int v57; // ebx
  const WCHAR *v58; // rax
  int IsTransparencyEnabled; // eax
  double v60; // xmm0_8
  int Double; // eax
  unsigned int v62; // ebx
  const WCHAR *v63; // rax
  HKEY v64; // rcx
  int v65; // eax
  unsigned int v66; // ecx
  unsigned int v67; // eax
  int v68; // eax
  unsigned int v69; // ebx
  const WCHAR *v70; // rax
  int v71; // eax
  double v72; // xmm0_8
  int v73; // eax
  unsigned int v74; // ebx
  const WCHAR *v75; // rax
  HKEY v76; // rcx
  int v77; // eax
  unsigned int v78; // ecx
  unsigned int v79; // eax
  int v80; // eax
  unsigned int v81; // ebx
  const WCHAR *v82; // rax
  unsigned int v83; // eax
  int v84; // eax
  unsigned int v85; // ebx
  const WCHAR *v86; // rax
  unsigned int v87; // eax
  int v88; // eax
  unsigned int v89; // ebx
  const WCHAR *v90; // rax
  unsigned int v91; // eax
  int v92; // eax
  unsigned int v93; // ebx
  const WCHAR *v94; // rax
  unsigned int v95; // eax
  int v96; // eax
  unsigned int v97; // ebx
  const WCHAR *v98; // rax
  SystemSettings::Personalization::PersonalizePreview *v99; // rcx
  unsigned int TitlebarColor; // eax
  int v101; // eax
  unsigned int v102; // ebx
  const WCHAR *v103; // rax
  SystemSettings::Personalization::PersonalizePreview *v104; // rcx
  __int64 v105; // rax
  unsigned int v106; // ecx
  unsigned int v107; // eax
  int v108; // eax
  unsigned int v109; // ebx
  const WCHAR *v110; // rax
  const unsigned __int16 *v111; // r8
  __int64 *v112; // rax
  int v113; // edi
  __int64 v114; // rcx
  SystemSettings::Personalization *v115; // rcx
  int v116; // eax
  unsigned int v117; // ebx
  int v118; // eax
  unsigned int v119; // ebx
  int v120; // eax
  unsigned int v121; // ebx
  HRESULT v122; // eax
  HSTRING v123; // r14
  int ActivationFactory; // edi
  _RTL_RUN_ONCE *v125; // rbx
  const unsigned __int16 *v126; // rdx
  int v127; // ebx
  __int64 v128; // rdx
  int v129; // eax
  int v130; // eax
  const unsigned __int16 *v131; // r8
  int v132; // eax
  const unsigned __int16 *v133; // r8
  int v134; // eax
  HSTRING *v135; // r8
  int v136; // eax
  int v137; // eax
  int NamedValue; // eax
  unsigned __int8 v139[8]; // [rsp+30h] [rbp-88h] BYREF
  HSTRING string; // [rsp+38h] [rbp-80h] BYREF
  char *v141; // [rsp+40h] [rbp-78h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-70h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-68h] BYREF
  HSTRING v144; // [rsp+68h] [rbp-50h] BYREF
  HSTRING_HEADER v145; // [rsp+70h] [rbp-48h] BYREF
  __int64 v146; // [rsp+88h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6 = 0;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImageStream", -1, 0) != 2 )
  {
    v11 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"BackgroundColor", -1, 0) == 2 )
    {
      v139[0] = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)v139,
                                               v12);
      v14 = IsWallpaperDisabledDueToEaseOfAccess;
      if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          556LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
        return v14;
      }
      LODWORD(string) = 0;
      if ( !v139[0] )
      {
        DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
        BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                            (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
                            (unsigned int *)&string);
        v17 = BackgroundColor;
        if ( BackgroundColor < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            565LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)BackgroundColor);
          return v17;
        }
        v6 = (unsigned int)string;
      }
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v6, a3);
      v19 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          567LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)UInt32);
        return v19;
      }
      return 0LL;
    }
    v20 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v20, -1, L"PreviewImageVisibility", -1, 0) == 2 )
    {
      LODWORD(string) = 0;
      v21 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)v21,
                   (enum DESKTOP_WALLPAPER_POSITION *)&string);
      v24 = Position;
      if ( Position < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          572LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Position);
        return v24;
      }
      if ( (_DWORD)string == 1 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v26 = Boolean;
        if ( Boolean < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            576LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)Boolean);
          return v26;
        }
      }
      else
      {
        v139[0] = 0;
        IsPreviewVisible = SystemSettings::Personalization::IsPreviewVisible(
                             (SystemSettings::Personalization *)v139,
                             v23);
        v28 = IsPreviewVisible;
        if ( IsPreviewVisible < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            581LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)IsPreviewVisible);
          return v28;
        }
        v29 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v139[0], a3);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            582LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v29);
          return v30;
        }
      }
      return 0LL;
    }
    v31 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v31, -1, L"PreviewImageTileVisibility", -1, 0) == 2 )
    {
      LODWORD(string) = 0;
      v32 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Uri>>::abi_guard::abi_guard(
              &v141,
              (__int64)this);
      std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___((_RTL_RUN_ONCE *)this + 34, v32);
      v33 = -2147467259;
      v34 = *((_QWORD *)this + 37);
      if ( !v34
        || (v33 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 88LL))(v34, &string), v33 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          588LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v33);
        return (unsigned int)v33;
      }
      if ( (_DWORD)string == 1 )
      {
        v139[0] = 0;
        v38 = SystemSettings::Personalization::IsPreviewVisible((SystemSettings::Personalization *)v139, v35);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            597LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v38);
          return v39;
        }
        v40 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v139[0], a3);
        v41 = v40;
        if ( v40 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            598LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v40);
          return v41;
        }
      }
      else
      {
        v36 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v37 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            592LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v36);
          return v37;
        }
      }
      return 0LL;
    }
    v42 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v42, -1, L"PreviewDescription", -1, 0) == 2 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v43);
      v45 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          604LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_48:
        WindowsDeleteString(string);
        return v45;
      }
      v46 = string;
      v47 = WindowsGetStringRawBuffer(string, 0LL);
      v48 = SystemSettings::DataModel::PropValueHelper::CreateString(v47, a3);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          605LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v48);
LABEL_52:
        WindowsDeleteString(v46);
        return v49;
      }
      goto LABEL_53;
    }
    v50 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v50, -1, L"TaskbarColor", -1, 0) == 2 )
    {
      v139[0] = 0;
      RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                     v51,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     (bool *)v139);
      if ( RegBoolean < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          612LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)RegBoolean);
      }
      if ( v139[0]
        && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
         || !TabletModeHelpers::IsTabletMode(v53)) )
      {
        v54 = 6;
      }
      else
      {
        v54 = 215;
      }
      Color = CImmersiveColor::GetColor(v54);
      v56 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
      v57 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          616LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v56);
        return v57;
      }
      return 0LL;
    }
    v58 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v58, -1, L"TaskbarOpacity", -1, 0) == 2 )
    {
      v139[0] = 0;
      IsTransparencyEnabled = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(v139);
      if ( IsTransparencyEnabled < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          622LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)IsTransparencyEnabled);
      }
      if ( v139[0] )
      {
        v60 = DOUBLE_0_95;
      }
      else
      {
        v60 = DOUBLE_1_0;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v60, a3);
      v62 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          624LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Double);
        return v62;
      }
      return 0LL;
    }
    v63 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v63, -1, L"StartColor", -1, 0) == 2 )
    {
      v139[0] = 0;
      v65 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v64,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)v139);
      if ( v65 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          630LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v65);
      }
      v66 = 215;
      if ( v139[0] )
      {
        v66 = 5;
      }
      v67 = CImmersiveColor::GetColor(v66);
      v68 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v67, a3);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          634LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v68);
        return v69;
      }
      return 0LL;
    }
    v70 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v70, -1, L"StartOpacity", -1, 0) == 2 )
    {
      v139[0] = 0;
      v71 = SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled(v139);
      if ( v71 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          640LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v71);
      }
      if ( v139[0] )
      {
        v72 = DOUBLE_0_85;
      }
      else
      {
        v72 = DOUBLE_1_0;
      }
      v73 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v72, a3);
      v74 = v73;
      if ( v73 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          643LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v73);
        return v74;
      }
      return 0LL;
    }
    v75 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v75, -1, L"StartTextColor", -1, 0) == 2 )
    {
      v139[0] = 0;
      v77 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v76,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              (bool *)v139);
      if ( v77 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          649LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v77);
      }
      v78 = 8;
      if ( v139[0] )
      {
        v78 = 255;
      }
      v79 = CImmersiveColor::GetColor(v78);
      v80 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v79, a3);
      v81 = v80;
      if ( v80 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          653LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v80);
        return v81;
      }
      return 0LL;
    }
    v82 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v82, -1, L"WindowBackgroundColor", -1, 0) == 2 )
    {
      v83 = CImmersiveColor::GetColor(0xD2u);
      v84 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v83, a3);
      v85 = v84;
      if ( v84 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          658LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v84);
        return v85;
      }
      return 0LL;
    }
    v86 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v86, -1, L"WindowColor", -1, 0) == 2 )
    {
      v87 = CImmersiveColor::GetColor(4u);
      v88 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v87, a3);
      v89 = v88;
      if ( v88 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          663LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v88);
        return v89;
      }
      return 0LL;
    }
    v90 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v90, -1, L"TileColor", -1, 0) == 2 )
    {
      v91 = CImmersiveColor::GetColor(4u);
      v92 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v91, a3);
      v93 = v92;
      if ( v92 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          668LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v92);
        return v93;
      }
      return 0LL;
    }
    v94 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v94, -1, L"WindowTextColor", -1, 0) == 2 )
    {
      v95 = CImmersiveColor::GetColor(0);
      v96 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v95, a3);
      v97 = v96;
      if ( v96 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          673LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v96);
        return v97;
      }
      return 0LL;
    }
    v98 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v98, -1, L"WindowMenubarColor", -1, 0) == 2 )
    {
      TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v99);
      v101 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(TitlebarColor, a3);
      v102 = v101;
      if ( v101 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          677LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v101);
        return v102;
      }
      return 0LL;
    }
    v103 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v103, -1, L"WindowMenubarTextColor", -1, 0) == 2 )
    {
      v105 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v104);
      v106 = 321;
      if ( BYTE2(v105) + 5 * BYTE1(v105) + 2 * (unsigned int)(unsigned __int8)v105 <= 0x400 )
      {
        v106 = 292;
      }
      v107 = CImmersiveColor::GetColor(v106);
      v108 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v107, a3);
      v109 = v108;
      if ( v108 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          686LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v108);
        return v109;
      }
      return 0LL;
    }
    v110 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    if ( CompareStringOrdinal(v110, -1, L"FillType", -1, 0) == 2 )
    {
      LODWORD(string) = 0;
      v112 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Uri,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Uri>>::abi_guard::abi_guard(
               &v141,
               (__int64)this);
      std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___((_RTL_RUN_ONCE *)this + 34, v112);
      v113 = -2147467259;
      v114 = *((_QWORD *)this + 37);
      if ( !v114
        || (v113 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v114 + 88LL))(v114, &string), v113 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          691LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v113);
        return (unsigned int)v113;
      }
      switch ( (_DWORD)string )
      {
        case 0:
          v116 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
          v117 = v116;
          if ( v116 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              695LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v116);
            return v117;
          }
          return 0LL;
        case 2:
          v118 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
          v119 = v118;
          if ( v118 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              699LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v118);
            return v119;
          }
          return 0LL;
        case 3:
          v120 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
          v121 = v120;
          if ( v120 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              703LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)v120);
            return v121;
          }
          return 0LL;
        case 4:
          v144 = 0LL;
          v122 = WindowsCreateStringReference(L"UniformToFill", 0xDu, &hstringHeader, &v144);
          if ( v122 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v122);
            __debugbreak();
          }
          v123 = v144;
          ActivationFactory = 0;
          EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
          if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
          {
            v146 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v145,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            ActivationFactory = RoGetActivationFactory(
                                  v146,
                                  (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                                  (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
            v146 = 0LL;
          }
          LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
          if ( ActivationFactory < 0
            || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                      v123,
                                      a3),
                ActivationFactory < 0) )
          {
            *a3 = 0LL;
          }
          if ( ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              707LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
              (const char *)(unsigned int)ActivationFactory);
            return (unsigned int)ActivationFactory;
          }
          return 0LL;
        case 1:
          if ( SystemSettings::Personalization::IsVideoWallpaperSupported(v115) )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v125 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper((_RTL_RUN_ONCE *)this);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
            SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)v125,
              &hstringHeader.Reserved.Reserved1);
            if ( SystemSettings::Personalization::IsVideoThemeFile(
                   (const WCHAR *)hstringHeader.Reserved.Reserved1,
                   v126) )
            {
              v127 = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
              if ( v127 < 0 )
              {
                v128 = 719LL;
LABEL_142:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v128,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                  (const char *)(unsigned int)v127);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                return (unsigned int)v127;
              }
            }
            else
            {
              v127 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
              if ( v127 < 0 )
              {
                v128 = 723LL;
                goto LABEL_142;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            return 0LL;
          }
          v129 = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
          v45 = v129;
          if ( v129 >= 0 )
          {
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            728LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v129);
          break;
        default:
          v130 = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
          v45 = v130;
          if ( v130 >= 0 )
          {
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            733LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v130);
          break;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180390548, v111) )
    {
      v132 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v45 = v132;
      if ( v132 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        738LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v132);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180395E38, v131) )
    {
      v134 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v45 = v134;
      if ( v134 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        742LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v134);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180395F88, v133) )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v136 = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                 &string,
                 v135);
        v45 = v136;
        if ( v136 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            747LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v136);
          goto LABEL_48;
        }
        v46 = string;
        v137 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v49 = v137;
        if ( v137 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            748LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v137);
          goto LABEL_52;
        }
LABEL_53:
        WindowsDeleteString(v46);
        return 0LL;
      }
      NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                     (__int64)this,
                     a2,
                     a3);
      v45 = NamedValue;
      if ( NamedValue >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        752LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)NamedValue);
    }
    return v45;
  }
  SRWLock = (PSRWLOCK)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  v141 = (char *)this + 352;
  if ( *((_QWORD *)this + 45) )
  {
    try
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::InvokeAsync(
        (__int64 **)this + 45,
        &string);
      v9 = string;
      if ( string )
      {
        *a3 = (struct IInspectable *)string;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 8LL))(v9);
        v9 = string;
      }
      else
      {
        *a3 = 0LL;
      }
      if ( v9 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&string);
      }
    }
    catch ( ... )
    {
      LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                          retaddr,
                          (void *)0x226,
                          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
                          v8);
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      return (unsigned int)string;
    }
  }
  if ( this != (SystemSettings::Personalization::PersonalizePreview *)-352LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 44);
  }
  return 0LL;
}
