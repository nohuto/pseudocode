/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CE0E8 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A871C (-InternalRelease@-$ComPtr@UIApplicationStateChangeOutOfProcNotificationService@@@WRL@Microsoft@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ @ 0x1802CE450 (--1-$unique_ptr@VDisplayMonitorInfoSyncComponent@@U-$default_delete@VDisplayMonitorInfoSyncCompo.c)
 *     ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z @ 0x1802CE4F8 (--R-$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncCompo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ @ 0x1802CEF40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@detai.c)
 *     ??0DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802CF9EC (--0DisplayMonitorInfoSyncComponent@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        struct IPrivilegedPresentationOperations *a2,
        struct IPrivilegedWindowingOperations *a3,
        struct IPrivilegedArrangementOperations *a4)
{
  __int64 v8; // rdx
  DisplayMonitorInfoSyncComponent *v10; // rax
  __int64 v11; // rcx
  DisplayMonitorInfoSyncComponent *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DisplayMonitorInfoSyncComponent *v14; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v8 = 13LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v8 = 14LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 15LL;
    goto LABEL_3;
  }
  if ( *((struct IPrivilegedPresentationOperations **)this + 4) != a2 )
  {
    (*(void (__fastcall **)(struct IPrivilegedPresentationOperations *))(*(_QWORD *)a2 + 8LL))(a2);
    v14 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<IApplicationStateChangeOutOfProcNotificationService>::InternalRelease((__int64 *)&v14);
  }
  if ( *((struct IPrivilegedWindowingOperations **)this + 5) != a3 )
  {
    (*(void (__fastcall **)(struct IPrivilegedWindowingOperations *))(*(_QWORD *)a3 + 8LL))(a3);
    v14 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  if ( *((struct IPrivilegedArrangementOperations **)this + 6) != a4 )
  {
    (*(void (__fastcall **)(struct IPrivilegedArrangementOperations *))(*(_QWORD *)a4 + 8LL))(a4);
    v14 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) )
  {
    v14 = (DisplayMonitorInfoSyncComponent *)operator new(0x48uLL);
    v10 = DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent(v14);
    v14 = 0LL;
    v12 = (DisplayMonitorInfoSyncComponent *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = v10;
    if ( v12 )
      std::default_delete<DisplayMonitorInfoSyncComponent>::operator()(v11, v12);
    std::unique_ptr<DisplayMonitorInfoSyncComponent>::~unique_ptr<DisplayMonitorInfoSyncComponent>(&v14);
  }
  return 0LL;
}
