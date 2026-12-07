/*
 * XREFs of ?__getIids@__winRT@@YAJHPEAKPEBU__s_GUID@@PEAPEAVGuid@Platform@@@Z
 * Callers:
 *     ?__abi_GetIids@?$TypedEventHandler@PE$AAVObject@Platform@@PE$AAVSnapAssistRegionViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@Foundation@Windows@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$Array@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$CustomBox@VSize@Foundation@Windows@@@Details@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$IteratorForVectorView@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Details@Collections@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$Vector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$VectorView@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@U?$equal_to@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@std@@$00@Collections@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@?$WriteOnlyArray@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@GuidedSnapAssistViewController@@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@VectorChangedEventArgs@Details@Collections@2@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@VirtualDesktopSwitcherController@@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@XamlAllUpViewController@@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@XamlAltTabViewController@@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@?QObject@Platform@@XamlBaseViewController@@UE$AAAJPEAKPEAPEAVGuid@2@@Z
 *     ?__abi_GetIids@AnimationCompletedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@BecameEmptyEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@GamingNexusChordAccessibilityPressedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@ItemCloseInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@ItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@ItemContextMenuRequestedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@ItemInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@KeyEventHandler@Input@Xaml@UI@Windows@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@LightDismissEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@RoutedEventHandler@Xaml@UI@Windows@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 *     ?__abi_GetIids@VirtualDesktopInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAJPEAKPEAPEAVGuid@Platform@@@Z
 * Callees:
 *     ?GetIidsFn@@YAJHPEAKPEBU__s_GUID@@PEAPEAVGuid@Platform@@@Z_0
 */

// attributes: thunk
int __fastcall __winRT::__getIids(
        int this,
        unsigned int *a2,
        const struct __s_GUID *a3,
        struct Platform::Guid **a4,
        struct Platform::Guid **a5)
{
  return GetIidsFn(this, a2, a3, a4);
}
