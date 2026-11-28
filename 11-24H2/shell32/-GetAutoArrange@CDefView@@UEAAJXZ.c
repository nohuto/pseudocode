/*
 * XREFs of ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x1801C6EA0
 * Callers:
 *     ?GetAutoArrange@CDefView@@WBA@EAAJXZ @ 0x1802DD750 (-GetAutoArrange@CDefView@@WBA@EAAJXZ.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18009FDC8 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(CDefView *this)
{
  return (unsigned int)CDefView::_IsAutoArrange((CDefView *)((char *)this - 8)) == 0;
}
