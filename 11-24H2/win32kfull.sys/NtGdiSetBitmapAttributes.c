/*
 * XREFs of NtGdiSetBitmapAttributes
 * Callers:
 *     <none>
 * Callees:
 *     GreMakeBitmapStock
 */

__int64 __fastcall NtGdiSetBitmapAttributes(__int64 a1, __int64 a2)
{
  if ( (a2 & 1) != 0 )
  {
    return GreMakeBitmapStock(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
