/*
 * XREFs of ?_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B800
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B588 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 */

__int64 __fastcall CToolbarBand::_OnNotify(CToolbarBand *this, struct tagNMTBHOTITEM *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2->hdr.code == -713 )
    return CToolbarBand::_OnHotItemChange(this, a2);
  return result;
}
