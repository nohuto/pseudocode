/*
 * XREFs of ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180584310
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18057BBE0 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSFToolbar::_GetBitmap(struct IShellFolder **this, __int64 a2, struct ORDERITEM **a3, int a4)
{
  if ( ((_DWORD)this[46] & 0x2000) != 0 || !a3 || ((_BYTE)a3[2] & 1) != 0 )
    return -1;
  else
    return OrderItem_GetSystemImageListIndex(a3[3], this[27], a4);
}
