/*
 * XREFs of ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?CanReceiveInput@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall SnapLayoutHelpers::IsSnappableWindow(
        __int64 (__fastcall ***this)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct IApplicationView *a2,
        struct IImmersiveMonitor *a3,
        CVirtualDesktopManager *a4)
{
  char v4; // di
  struct IApplicationView *v6; // rdx
  int v7; // eax
  __int64 (__fastcall *v8)(CWin32ApplicationView *, int *); // rax
  int v9; // eax
  struct IApplicationView *v10; // rdx
  __int64 (__fastcall *v12)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rax
  int v13; // eax
  struct IVirtualDesktop *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  struct IApplicationView *v16; // [rsp+48h] [rbp+18h] BYREF
  int v17; // [rsp+58h] [rbp+28h] BYREF

  v16 = a2;
  v4 = (char)a3;
  v14[0] = 0LL;
  if ( a4 )
  {
    v12 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)a4 + 48LL);
    v14[0] = 0LL;
    v13 = v12 == CVirtualDesktopManager::GetCurrentDesktop
        ? CVirtualDesktopManager::GetCurrentDesktop(a4, v14)
        : v12(a4, v14);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2612LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_17;
    }
  }
  if ( !ApplicationViewHelpers::CanResizeView(this, a2) || !ApplicationViewHelpers::CanMaximizeView(this, v6) )
  {
    goto LABEL_17;
  }
  v17 = 0;
  if ( v14[0] )
  {
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, _QWORD, int *))(*(_QWORD *)v14[0] + 24LL))(
           v14[0],
           this,
           &v17);
    if ( v7 >= 0 )
    {
      if ( !v17 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2627LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  LODWORD(v16) = 0;
  v8 = (__int64 (__fastcall *)(CWin32ApplicationView *, int *))(*this)[30];
  v9 = v8 == CWin32ApplicationView::CanReceiveInput
     ? CWin32ApplicationView::CanReceiveInput((CWin32ApplicationView *)this, (int *)&v16)
     : v8((CWin32ApplicationView *)this, (int *)&v16);
  if ( v9 >= 0 )
  {
    if ( !(_DWORD)v16 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2635LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
  }
  if ( v4 && ApplicationViewHelpers::HasRootSwitchableOwner((struct IUnknown *)this, v10) )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v14);
    return 0;
  }
  if ( !ApplicationViewHelpers::IsViewShownInSwitchers((ApplicationViewHelpers *)this, v10) )
  {
LABEL_17:
    if ( v14[0] )
    {
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
    }
    return 0;
  }
  if ( v14[0] )
  {
    (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  }
  return 1;
}
