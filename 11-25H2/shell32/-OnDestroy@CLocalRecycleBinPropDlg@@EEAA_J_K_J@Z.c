/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1804B17C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x1804C4B50 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this, unsigned __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  CBaseDlg::OnDestroy(this, a2, a3);
  return 1LL;
}
