/*
 * XREFs of ?SetMonitorManager@CVirtualDesktopManager@@UEAAJPEAUIImmersiveMonitorManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopManager::SetMonitorManager(
        CVirtualDesktopManager *this,
        struct IImmersiveMonitorManager *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, _QWORD, SID *, GUID *, char *); // rdi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 160);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 20,
    (IUnknown *)a2);
  v4 = *v2;
  if ( *v2 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v4 + 72LL);
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 25);
    v6 = v5(
           v4,
           0LL,
           &SID_MultitaskingViewVisibilityService,
           &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
           (char *)this + 200);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        266LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  return 0LL;
}
