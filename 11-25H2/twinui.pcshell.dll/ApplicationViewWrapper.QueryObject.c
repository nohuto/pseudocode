/*
 * XREFs of ?QueryObject@ApplicationViewWrapper@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?GetApplicationViewForItemData@AppViewDataSourceHelpers@@YAJPEAUIInspectable@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ApplicationViewWrapper::QueryObject(
        ApplicationViewWrapper *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  CWin32ApplicationView *v5; // rcx
  __int64 (__fastcall *v6)(CWin32ApplicationView *, struct _GUID *, void **); // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513.Data4;
  }
  if ( v4 )
  {
    return 2147942487LL;
  }
  v5 = (CWin32ApplicationView *)*((_QWORD *)this + 8);
  v6 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v5;
  if ( v6 == CWin32ApplicationView::QueryInterface )
  {
    return CWin32ApplicationView::QueryInterface(v5, a3, a4);
  }
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface(
             (__int64)v5,
             (int *)a3,
             (__int64 *)a4);
  }
  return v6(v5, a3, a4);
}
