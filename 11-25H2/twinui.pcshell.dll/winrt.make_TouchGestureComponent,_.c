/*
 * XREFs of ??$make@VTouchGestureComponent@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@TouchGestureComponentClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchGestureComponent@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<TouchGestureComponent,>(_QWORD *a1)
{
  __int64 v2; // rdx
  _QWORD *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(416LL);
  memset_0(v4, 0, 0x1A0uLL);
  TouchGestureComponent::TouchGestureComponent((TouchGestureComponent *)v4, v2);
  *v4 = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IGlobalRudeWindowNotifications,void>'};
  v4[1] = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<TouchGestureComponent,IInputHostLayoutChanges,void>'};
  v4[2] = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  v4[3] = &winrt::impl::heap_implements<TouchGestureComponent>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  v4[4] = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  v4[6] = &TouchGestureComponent::`vftable';
  *a1 = v4 + 2;
  return a1;
}
