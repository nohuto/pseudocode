/*
 * XREFs of ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4EC
 * Callers:
 *     ??0?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800290F8 (--0-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     CreateStateChangeNotification @ 0x1801187B0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x1801188F0 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180118A60 (CreateStateSubcontainer.c)
 *     OpenState @ 0x180119710 (OpenState.c)
 *     OpenStateExplicit @ 0x180119830 (OpenStateExplicit.c)
 *     OpenStateExplicitForUserSid @ 0x180119950 (OpenStateExplicitForUserSid.c)
 *     OpenStateExplicitForUserSidString @ 0x180119A70 (OpenStateExplicitForUserSidString.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     GetStateVersion @ 0x18013F2B0 (GetStateVersion.c)
 *     SetStateVersion @ 0x18013F780 (SetStateVersion.c)
 *     wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x18013FDD8 (wil--ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180156000 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1801565B4 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180156D90 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ??0?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017A524 (--0-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE528 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

wil::details::ThreadFailureCallbackHolder *__fastcall wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this,
        struct wil::details::IFailureCallback *a2,
        struct wil::CallContextInfo *a3,
        char a4)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = a3;
  *((_BYTE *)this + 40) = 0;
  if ( a4 )
    wil::details::ThreadFailureCallbackHolder::StartWatching(this);
  return this;
}
