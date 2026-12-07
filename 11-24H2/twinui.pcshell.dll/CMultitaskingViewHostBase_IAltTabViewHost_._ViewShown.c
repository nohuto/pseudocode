/*
 * XREFs of ?_ViewShown@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@IEAAXXZ
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ?UpdateVisibility@MultitaskingViewVisibilityService@@AEAAXW4MULTITASKING_VIEW_TYPES@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMultitaskingViewHostBase<IAltTabViewHost>::_ViewShown(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  void (__fastcall *v3)(__int64, int, int); // rax

  v1 = *(_QWORD *)(a1 + 88);
  v2 = *(unsigned int *)(a1 + 72);
  v3 = *(void (__fastcall **)(__int64, int, int))(*(_QWORD *)v1 + 24LL);
  if ( v3 == MultitaskingViewVisibilityService::UpdateVisibility )
  {
    MultitaskingViewVisibilityService::UpdateVisibility(v1, v2, v1);
  }
  else
  {
    ((void (__fastcall *)(__int64, __int64))v3)(v1, v2);
  }
}
