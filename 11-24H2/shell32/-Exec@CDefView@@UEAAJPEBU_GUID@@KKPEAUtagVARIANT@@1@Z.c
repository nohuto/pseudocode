/*
 * XREFs of ?Exec@CDefView@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A3710
 * Callers:
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x180083394 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2A00 (-Release@CDefView@@UEAAKXZ.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A3758 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 */

__int64 __fastcall CDefView::Exec(
        CDefView *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  CDefView *v6; // rdi
  unsigned int v7; // ebx
  struct tagVARIANT *v9; // [rsp+20h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)this + 121);
  v6 = (CDefView *)((char *)this - 56);
  v7 = CDefView::_Exec((CDefView *)((char *)this - 56), a2, a3, a4, v9, a6);
  CDefView::Release(v6);
  return v7;
}
