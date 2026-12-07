/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callees:
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-178h] BYREF
  struct IShellItem *v4; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v5[42]; // [rsp+30h] [rbp-168h] BYREF

  v4 = 0LL;
  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v4) >= 0 )
  {
    v3 = 2;
    LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      (struct wil::details::IFailureCallback *)v5,
      &v3);
    v2 = CManageLibraryLocationBase::OnRemoveItem(this, v4);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v5,
      v2);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation(v5);
  }
}
