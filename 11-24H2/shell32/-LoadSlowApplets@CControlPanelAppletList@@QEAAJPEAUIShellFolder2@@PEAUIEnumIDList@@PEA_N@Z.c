/*
 * XREFs of ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x180487B2C
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D280 (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801D1C40 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelAppletList::LoadSlowApplets(
        CControlPanelAppletList *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        bool *a4)
{
  int v4; // ebx
  struct IEnumIDListVtbl *lpVtbl; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( !*((_BYTE *)this + 132) )
  {
    lpVtbl = a3->lpVtbl;
    v11 = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IEnumIDList *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_e9bf9a59_f3cd_45f1_ac65_5e2f179e8c91,
           &v11);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 576LL, 1LL);
      if ( v4 >= 0 )
      {
        v4 = CControlPanelAppletList::_AddAppletsToCategories(this, a2, a3, 1);
        if ( !v4 )
          *a4 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    *((_BYTE *)this + 132) = 1;
  }
  return (unsigned int)v4;
}
