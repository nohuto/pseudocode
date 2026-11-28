/*
 * XREFs of ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18010C760
 * Callers:
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x18016FD24 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x18016FFFC (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z @ 0x1801702AC (-Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x180170590 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?StopActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@MEAAXXZ @ 0x180170840 (-StopActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ @ 0x180170A70 (-StopActivity@NonvolumeAutoplay@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ @ 0x180170CA0 (-StopActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ @ 0x180170ED0 (-StopActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@MEAAXXZ.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801A60BC (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 *     ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801A636C (-Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExte.c)
 *     ?StopActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ @ 0x1801A65D0 (-StopActivity@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtension.c)
 *     ?StopActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ @ 0x1801A6800 (-StopActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@Plat.c)
 *     ?Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXPEBG@Z @ 0x1801A7C74 (-Stop@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExten.c)
 *     ?StopActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MEAAXXZ @ 0x1801A7ED0 (-StopActivity@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@Platf.c)
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z @ 0x1803159CC (-Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z.c)
 *     ?StopActivity@InAppBackInvocation@BackTelemetry@@MEAAXXZ @ 0x180315C30 (-StopActivity@InAppBackInvocation@BackTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x18036E420 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ @ 0x18037A450 (-StopActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ @ 0x1803AF300 (-StopActivity@TopologyChangeActivity@DisplayTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1803B57F0 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CBD8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  **(_DWORD **)(a1 + 272) = 2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
