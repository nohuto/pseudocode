/*
 * XREFs of ?Release@CBaseDlg@@QEAAKXZ @ 0x1804B97F4
 * Callers:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x1804A608C (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     ?BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1804B9640 (-BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z @ 0x1804B9790 (-OnDestroy@CBaseDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBaseDlg::Release(CBaseDlg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CBaseDlg *, __int64))this)(this, 1LL);
  return v1;
}
