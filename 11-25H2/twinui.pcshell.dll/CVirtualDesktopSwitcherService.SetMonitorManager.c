/*
 * XREFs of ?SetMonitorManager@CVirtualDesktopSwitcherService@@UEAAXPEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVirtualDesktopSwitcherService::SetMonitorManager(
        CVirtualDesktopSwitcherService *this,
        struct IImmersiveMonitorManager *a2)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, _QWORD, SID *, GUID *); // rdi
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 4,
    (IUnknown *)a2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *))(*(_QWORD *)v3 + 72LL);
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 5);
    v5 = v4(v3, 0LL, &SID_MultitaskingViewVisibilityService, &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        30LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopswitcherservice.cpp",
        (const char *)(unsigned int)v5,
        (_DWORD)this + 40);
    }
  }
}
