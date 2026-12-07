/*
 * XREFs of ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@UIApplicationViewStateControl@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_712fa0ba2d8bf27a4057fb1c931fbf13___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWinRTApplicationView::SetShowInSwitchers(RTL_SRWLOCK *this, int a2)
{
  __int64 *ViewManager; // rax
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // r8
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[4]; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v10; // [rsp+80h] [rbp+20h] BYREF
  int v11; // [rsp+88h] [rbp+28h] BYREF
  RTL_SRWLOCK *v12; // [rsp+90h] [rbp+30h]

  v11 = a2;
  ViewManager = ApplicationViewManagement::CGlobals::GetViewManager((__int64 *)&v10);
  v4 = (RTL_SRWLOCK *)*ViewManager;
  if ( *ViewManager )
  {
    v4 += 17;
  }
  v12 = v4;
  *ViewManager = 0LL;
  v5 = (__int64)v10;
  if ( v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::Release(v5);
  }
  AcquireSRWLockExclusive(this + 6);
  v10 = this + 6;
  if ( (v11 != 0) != LOBYTE(this[27].Ptr) )
  {
    LOBYTE(this[27].Ptr) = v11 != 0;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    if ( (int)CWinRTApplicationView::GetViewId((CWinRTApplicationView *)&this[2], (unsigned __int16 **)pv) >= 0 )
    {
      v8[0] = pv;
      v8[1] = &v11;
      GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_712fa0ba2d8bf27a4057fb1c931fbf13___((__int64)v8);
    }
    if ( v4 )
    {
      v7 = 11 - (unsigned int)(v11 != 0);
      if ( *((__int64 (__fastcall **)(RTL_SRWLOCK *, CWin32ApplicationView *, unsigned int, __int64))v4->Ptr + 21) == CApplicationViewManager::RaiseApplicationViewChanged )
      {
        CApplicationViewManager::RaiseApplicationViewChanged(v4, (CWin32ApplicationView *)this, v7, 0LL);
      }
      else
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *, __int64, _QWORD))v4->Ptr + 21))(v4, this, v7, 0LL);
      }
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
  }
  if ( this != (RTL_SRWLOCK *)-48LL )
  {
    ReleaseSRWLockExclusive(this + 6);
  }
  if ( v4 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 2))(v4);
  }
  return 0LL;
}
