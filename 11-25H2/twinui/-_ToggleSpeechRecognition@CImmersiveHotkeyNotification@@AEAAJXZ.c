/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229E98
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802210AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4Report.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18039EB30 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  CImmersiveHotkeyNotification *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRRemoval>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WSRRemoval>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  LODWORD(v8) = 0;
  if ( (int)GetRunningState(v4, &v8) >= 0 && (_DWORD)v8 )
    v5 = 0LL;
  else
    LOBYTE(v5) = 1;
  return SetRunningState(v6, v5);
}
