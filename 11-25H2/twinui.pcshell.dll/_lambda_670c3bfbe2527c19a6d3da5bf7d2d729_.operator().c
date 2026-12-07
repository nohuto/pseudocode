/*
 * XREFs of _lambda_670c3bfbe2527c19a6d3da5bf7d2d729_::operator()
 * Callers:
 *     _lambda_509297771d6514981a7c66ffcb5a1af6_::operator()
 * Callees:
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59673563@@@details@wil@@QEAA_NXZ
 *     ?EnteredUsingHotkey@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAXXZ
 *     ?ExitedUsingHotkey@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_670c3bfbe2527c19a6d3da5bf7d2d729_::operator()(__int64 a1, int a2)
{
  _BYTE v5[32]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[48]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v7[34]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v8; // [rsp+180h] [rbp+80h]

  memset_0(v7, 0, 0x150uLL);
  wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    a1);
  v7[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::`vftable';
  memset_0(v5, 0, 0x50uLL);
  if ( *v8 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v5,
      (struct wil::details::IFailureCallback *)v7,
      (const struct wil::details::StoredCallContextInfo *)(v8 + 10));
  }
  else
  {
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v6,
      0LL,
      0LL,
      0);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59673563>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59673563>::GetImpl'::`2'::impl)
    || a2 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 336) )
    {
      GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::EnteredUsingHotkey((GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity *)v7);
    }
    else
    {
      GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::ExitedUsingHotkey((GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity *)v7);
    }
  }
  wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v5);
  GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v7);
  return 0LL;
}
