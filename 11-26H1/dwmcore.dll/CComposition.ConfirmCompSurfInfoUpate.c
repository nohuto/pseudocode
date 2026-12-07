/*
 * XREFs of ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::ConfirmCompSurfInfoUpate(CComposition *this, const struct tagCOMPOSITION_TARGET_ID *a2)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rbx

  v3 = (_QWORD *)*((_QWORD *)g_pComposition + 749);
  for ( i = (_QWORD *)*((_QWORD *)g_pComposition + 748); i != v3; ++i )
  {
    (*(void (__fastcall **)(_QWORD, const struct tagCOMPOSITION_TARGET_ID *))(*(_QWORD *)*i + 232LL))(*i, a2);
  }
}
