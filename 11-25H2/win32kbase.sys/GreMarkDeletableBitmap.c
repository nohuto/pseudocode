/*
 * XREFs of GreMarkDeletableBitmap
 * Callers:
 *     <none>
 * Callees:
 *     HmgMarkDeletable
 */

__int64 __fastcall GreMarkDeletableBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LOBYTE(a2) = 5;
  return HmgMarkDeletable(a1, a2, a3, a4);
}
