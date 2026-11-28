/*
 * XREFs of ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x180482D40
 * Callers:
 *     ?ViewControlClick@@YAXPEAUIFolderView2@@@Z @ 0x180362050 (-ViewControlClick@@YAXPEAUIFolderView2@@@Z.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x180362698 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 *     ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x18036297C (-_OnCommand@CViewSlider@@AEAA_J_K_J@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x180362E0C (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall IUnknown_SetViewSQMInfo(struct IUnknown *a1, unsigned int a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_f6b2a97c_4b90_499c_84ca_2ba6dfccb8ef,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
