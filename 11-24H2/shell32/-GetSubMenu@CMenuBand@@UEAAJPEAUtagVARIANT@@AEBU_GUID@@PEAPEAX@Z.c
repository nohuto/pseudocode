/*
 * XREFs of ?GetSubMenu@CMenuBand@@UEAAJPEAUtagVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180555CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::GetSubMenu(CMenuBand *this, struct tagVARIANT *a2, const struct _GUID *a3, void **a4)
{
  LONG lVal; // edx
  unsigned int v7; // edi
  HWND *v8; // rbx
  unsigned int ButtonCmd; // eax

  lVal = a2->lVal;
  v7 = -2147467259;
  if ( lVal >= 0 )
    v8 = (HWND *)*((_QWORD *)this + 12);
  else
    v8 = (HWND *)*((_QWORD *)this + 11);
  ButtonCmd = GetButtonCmd(v8[2], (lVal & 0x7FFFFFFFu) - 1);
  *a4 = 0LL;
  if ( ButtonCmd != -1 )
    return (*((unsigned int (__fastcall **)(HWND *, _QWORD, SID *, const struct _GUID *, void **))*v8 + 11))(
             v8,
             ButtonCmd,
             &SID_SMenuBandChild,
             a3,
             a4);
  return v7;
}
