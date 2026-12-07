/*
 * XREFs of ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRRemoval@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned __int16 *v6; // r8
  char v7; // r9
  unsigned __int8 v8; // dl
  CImmersiveHotkeyNotification *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRRemoval>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WSRRemoval>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  LODWORD(v10) = 0;
  v8 = (int)GetRunningState(v4, (int *)&v10) < 0 || !(_DWORD)v10;
  return SetRunningState(v5, v8, v6, v7);
}
