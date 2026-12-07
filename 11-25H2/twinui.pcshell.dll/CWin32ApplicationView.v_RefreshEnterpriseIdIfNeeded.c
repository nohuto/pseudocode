/*
 * XREFs of ?v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CGlobals@ApplicationViewManagement@@QEAA@XZ
 *     ??1CGlobals@ApplicationViewManagement@@UEAA@XZ
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ
 *     ?InternalAddRef@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@UIApplicationViewStateControl@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f58beaf1c957ff853694186b2dae5080__&_
 */

__int64 __fastcall CWin32ApplicationView::v_RefreshEnterpriseIdIfNeeded(CWin32ApplicationView *this)
{
  CWin32ApplicationView *v2; // r8
  __int64 *ViewManager; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ebx
  _OWORD v9[3]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  CWin32ApplicationView *v12; // [rsp+70h] [rbp+10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+18h] BYREF
  CWin32ApplicationView *v14; // [rsp+80h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 56) )
  {
    return 0LL;
  }
  v14 = this;
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalAddRef((__int64 *)&v14);
  v12 = v2;
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalAddRef((__int64 *)&v12);
  v10 = 0LL;
  memset(v9, 0, sizeof(v9));
  ApplicationViewManagement::CGlobals::CGlobals((ApplicationViewManagement::CGlobals *)v9);
  ViewManager = ApplicationViewManagement::CGlobals::GetViewManager(&v13);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_f58beaf1c957ff853694186b2dae5080____(
         v5,
         v4,
         *(_DWORD *)(*ViewManager + 264),
         &v12);
  v7 = v13;
  v8 = v6;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::Release(v7);
  }
  ApplicationViewManagement::CGlobals::~CGlobals((ApplicationViewManagement::CGlobals *)v9);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      390LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v14);
  return (unsigned int)v8;
}
