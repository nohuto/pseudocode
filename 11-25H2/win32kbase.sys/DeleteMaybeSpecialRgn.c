/*
 * XREFs of DeleteMaybeSpecialRgn
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     GreDeleteObject
 */

__int64 __fastcall DeleteMaybeSpecialRgn(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( (unsigned __int64)a1 > 2 )
  {
    return GreDeleteObject(a1, a2, a3, a4);
  }
  return result;
}
