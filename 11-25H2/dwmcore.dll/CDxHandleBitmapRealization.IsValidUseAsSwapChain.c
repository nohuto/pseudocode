/*
 * XREFs of ?IsValidUseAsSwapChain@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidUseAsSwapChain@CBitmapRealization@@MEBA_NXZ
 */

bool __fastcall CDxHandleBitmapRealization::IsValidUseAsSwapChain(CDxHandleBitmapRealization *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 393) )
  {
    return CBitmapRealization::IsValidUseAsSwapChain(this) != 0;
  }
  return v1;
}
