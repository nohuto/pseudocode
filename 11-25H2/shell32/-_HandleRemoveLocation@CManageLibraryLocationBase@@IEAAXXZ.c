/*
 * XREFs of ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052B0AC
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BA40 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18038CCB0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18052B628 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805277B8 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x18052877C (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@RemoveLibraryLocation@LibraryTelemetry@@S.c)
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1805288B4 (--1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180529460 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x18052AC38 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryLocationBase::_HandleRemoveLocation(CManageLibraryLocationBase *this)
{
  int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-178h] BYREF
  struct IShellItem *v4; // [rsp+28h] [rbp-170h] BYREF
  __int64 v5[42]; // [rsp+30h] [rbp-168h] BYREF

  v4 = 0LL;
  if ( (int)CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v4) >= 0 )
  {
    v3 = 2;
    LibraryTelemetry::RemoveLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      (struct wil::details::IFailureCallback *)v5,
      &v3);
    v2 = CManageLibraryLocationBase::OnRemoveItem(this, v4);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5, v2);
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
    LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation((LibraryTelemetry::RemoveLibraryLocation *)v5);
  }
}
