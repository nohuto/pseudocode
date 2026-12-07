/*
 * XREFs of ?HandleApplicationView@KioskPositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlGainedForActivation@KioskPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePosition@KioskPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetMainMonitor@KioskPositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?SetUwpViewFullScreen@KioskPositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KioskPositioner::HandleApplicationView(
        KioskPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  _QWORD v6[9]; // [rsp+30h] [rbp-48h] BYREF
  struct IImmersiveMonitor *v7; // [rsp+80h] [rbp+8h] BYREF

  v4 = (__int64 *)*((_QWORD *)this + 80);
  v5 = *v4;
  v6[0] = off_1807C7DB0;
  v6[1] = this;
  v6[7] = v6;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD, _QWORD *))(v5 + 16))(
          v4,
          a2,
          *((_QWORD *)this + 26),
          v6) )
  {
    KioskPositioner::GetMainMonitor((__int64)this, (__int64 *)&v7);
    KioskPositioner::SetUwpViewFullScreen(this, a2, (struct IImmersiveApplication **)v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[6])(a2);
}
