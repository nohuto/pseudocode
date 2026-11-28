/*
 * XREFs of ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1802D8150
 * Callers:
 *     DefView_CopyHook @ 0x1801C6270 (DefView_CopyHook.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180017570 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView *__fastcall SafeRelease<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDefView *)CDefView::Release(result);
  return result;
}
