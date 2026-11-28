/*
 * XREFs of _invalid_parameter_noinfo @ 0x180233FC6
 * Callers:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800297C0 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x18002C840 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18002E638 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EBDC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18002F524 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x18002FC5C (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800302D4 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180030490 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     memcpy_s @ 0x180030778 (memcpy_s.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800309E0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800311F8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18003357C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18003AC70 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180040194 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180066220 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x18008475C (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x18009DAF0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x18009E164 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x18009E480 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800B7414 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18011F4B0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180125B9C (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-Lo.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18013FF4C (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x180169624 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x180177A38 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 *     memcpy_s_0 @ 0x18017DBE8 (memcpy_s_0.c)
 *     ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z @ 0x1801ECCD4 (-make_heap_string@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ??$make_unique_string_failfast@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801ECDC0 (--$make_unique_string_failfast@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX.c)
 *     memcpy_s_1 @ 0x1801ED008 (memcpy_s_1.c)
 *     memcpy_s_2 @ 0x180230974 (memcpy_s_2.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x180274010 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z @ 0x1805FD418 (-reserve@-$vector_nothrow@_K@inverted@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}
