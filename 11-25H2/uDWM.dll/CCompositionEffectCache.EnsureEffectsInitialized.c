/*
 * XREFs of ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 * Callers:
 *     ?GetDarkThemeDesktopAcrylicBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetDarkThemeLightMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetDarkThemeMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeDesktopAcrylicBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeLightMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetWindowBackgroundTreatmentBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICompositionBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?CreateDesktopAcrylicBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@MMPEAPEAUICompositionBrush@Composition@34@@Z
 *     ?CreateHostBackdropBrush@UI@WindowsInternal@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAPEAUICompositionBrush@Composition@1Windows@@@Z
 *     ?CreateMicaBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@MMPEAPEAUICompositionBrush@Composition@34@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCompositionEffectCache::EnsureEffectsInitialized(
        CCompositionEffectCache *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  int MicaBrush; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  struct Windows::UI::Composition::ICompositionBrush **v21; // r8
  int HostBackdropBrush; // eax
  unsigned int v23; // [rsp+20h] [rbp-38h]
  __int64 v24; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h] BYREF
  __int64 v26[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v28; // [rsp+70h] [rbp+18h] BYREF
  __int64 v29; // [rsp+78h] [rbp+20h] BYREF
  __int64 v30; // [rsp+80h] [rbp+28h] BYREF
  __int64 v31; // [rsp+88h] [rbp+30h] BYREF

  v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
  if ( !*(_BYTE *)(v4 + 698) )
  {
    AssertW(
      0LL,
      L"CDesktopManager::GetWindowList()->IsTransparencyAllowedBySystem()",
      L"CCompositionEffectCache::EnsureEffectsInitialized",
      L"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
      0x24u);
  }
  if ( !*((_BYTE *)this + 72) )
  {
    v26[0] = 0LL;
    MicaBrush = CCompositionEffectCache::CreateMicaBrush(CMicaSystemBackdropVisual::sc_darkThemeTintColor, v4, a3, v26);
    if ( MicaBrush < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        49LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)MicaBrush,
        v23);
    }
    v25 = 0LL;
    v8 = CCompositionEffectCache::CreateMicaBrush(CMicaSystemBackdropVisual::sc_lightThemeTintColor, v6, v7, &v25);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        56LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)v8,
        v23);
    }
    v24 = 0LL;
    v11 = CCompositionEffectCache::CreateDesktopAcrylicBrush(
            CAcrylicSystemBackdropVisual::sc_darkThemeTintColor,
            v9,
            v10,
            &v24);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        64LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)v11,
        v23);
    }
    v31 = 0LL;
    v14 = CCompositionEffectCache::CreateDesktopAcrylicBrush(
            CAcrylicSystemBackdropVisual::sc_lightThemeTintColor,
            v12,
            v13,
            &v31);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        71LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)v14,
        v23);
    }
    v30 = 0LL;
    v17 = CCompositionEffectCache::CreateMicaBrush(
            CLightMicaSystemBackdropVisual::sc_darkThemeTintColor,
            v15,
            v16,
            &v30);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        79LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)v17,
        v23);
    }
    v29 = 0LL;
    v20 = CCompositionEffectCache::CreateMicaBrush(
            CLightMicaSystemBackdropVisual::sc_lightThemeTintColor,
            v18,
            v19,
            &v29);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        86LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)v20,
        v23);
    }
    v28 = 0LL;
    HostBackdropBrush = WindowsInternal::UI::CreateHostBackdropBrush(
                          *(__int64 (__fastcall ****)(WindowsInternal::UI *, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                                                 + 6)
                                                                                               + 32LL),
                          (struct IDCompositionDesktopDevicePartner *)&v28,
                          v21);
    if ( HostBackdropBrush < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        93LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
        (const char *)(unsigned int)HostBackdropBrush,
        v23);
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 1,
      v26);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 2,
      &v25);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 3,
      &v24);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 4,
      &v31);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 5,
      &v30);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 6,
      &v29);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 7,
      &v28);
    *((_BYTE *)this + 72) = 1;
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v30);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v31);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v24);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v25);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(v26);
  }
}
