/*
 * XREFs of ?__abi_QueryInterface@__abi_FTMWeakRefData@@QEAAJAEAVGuid@Platform@@PEAPEAX@Z
 * Callers:
 *     ?__abi_QueryInterface@?$TypedEventHandler@PE$AAVObject@Platform@@PE$AAVSnapAssistRegionViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Foundation@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@?$VectorChangedEventHandler@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$Array@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$IteratorForVectorView@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Details@Collections@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$VectorView@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@?$WriteOnlyArray@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@GuidedSnapAssistViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@VectorChangedEventArgs@Details@Collections@2@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@VirtualDesktopSwitcherController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAllUpViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlAltTabViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@?QObject@Platform@@XamlBaseViewController@@UE$AAAJAEAVGuid@2@PEAPEAX@Z
 *     ?__abi_QueryInterface@AnimationCompletedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@BecameEmptyEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@BindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@GamingNexusChordAccessibilityPressedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@ItemCloseInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@ItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@ItemContextMenuRequestedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@ItemInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@KeyEventHandler@Input@Xaml@UI@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@LightDismissEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@RoutedEventHandler@Xaml@UI@Windows@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 *     ?__abi_QueryInterface@VirtualDesktopInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJAEAVGuid@Platform@@PEAPEAX@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_CoCreateFreeThreadedMarshaler
 */

__int64 __fastcall __abi_FTMWeakRefData::__abi_QueryInterface(
        __abi_FTMWeakRefData *this,
        struct Platform::Guid *a2,
        void **a3)
{
  __int64 v7; // rcx
  HRESULT v8; // eax
  LPUNKNOWN ppunkMarshal; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 1)
    || *(_DWORD *)a2 != 3
    || *((_DWORD *)a2 + 1) != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    || *((_DWORD *)a2 + 2) != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    || *((_DWORD *)a2 + 3) != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    return 2147500034LL;
  }
  if ( *((_QWORD *)this + 1) == -1LL )
  {
    v7 = *(_QWORD *)this;
    ppunkMarshal = 0LL;
    v8 = WINRT_IMPL_CoCreateFreeThreadedMarshaler(*(LPUNKNOWN *)(v7 + 16), &ppunkMarshal);
    __abi_ThrowIfFailed(v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 1, (signed __int64)ppunkMarshal, -1LL) != -1 )
    {
      ((void (__fastcall *)(LPUNKNOWN))ppunkMarshal->lpVtbl->Release)(ppunkMarshal);
    }
  }
  return (***((__int64 (__fastcall ****)(_QWORD, struct Platform::Guid *, void **))this + 1))(
           *((_QWORD *)this + 1),
           a2,
           a3);
}
