/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?AnimateIn@CFindMyMouseVisual@@QEAAJXZ
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?CycleAnimation@CFindMyMouseVisual@@QEAAJV?$shared_any_t@V?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@V?$function@$$A6AXXZ@std@@@Z
 *     ?GetDisplayNoRefFromPoint@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@AEBUtagPOINT@@@Z
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?InvalidateCachedDisplayInfo@CFindMyMouseVisual@@QEAAXXZ
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 *     ?SetUpdateEvent@CCursorVisualProxy@@QEAAJPEAX@Z
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_FindMyMouse_Prototype__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
