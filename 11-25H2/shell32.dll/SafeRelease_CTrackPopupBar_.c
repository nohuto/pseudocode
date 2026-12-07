/*
 * XREFs of ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z
 * Callees:
 *     ?Release@CBaseBar@@UEAAKXZ
 */

CBaseBar *__fastcall SafeRelease<CTrackPopupBar>(CBaseBar **a1)
{
  CBaseBar *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CBaseBar *)CBaseBar::Release(result);
  }
  return result;
}
