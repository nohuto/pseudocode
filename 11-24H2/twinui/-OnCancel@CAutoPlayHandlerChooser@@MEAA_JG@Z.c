/*
 * XREFs of ?OnCancel@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x18010B020
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800CCE40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180171620 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::OnCancel(CAutoPlayHandlerChooser *this)
{
  HWND v2; // rax
  HWND v3; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  ShowWindow(v2, 0);
  v3 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
  return DestroyWindow(v3);
}
