/*
 * XREFs of ?bDIBSection@SURFACE@@QEAAHXZ
 * Callers:
 *     GreGetDIBColorTable
 *     GreMakeBitmapStock
 *     GreSetDIBColorTable
 *     NtGdiGetColorSpaceforBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall SURFACE::bDIBSection(SURFACE *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_WORD *)this + 50) )
  {
    if ( *((_QWORD *)this + 24) )
    {
      return 1LL;
    }
  }
  return result;
}
