/*
 * XREFs of GreMarkDeletableRgn
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     HmgMarkDeletable
 */

__int64 __fastcall GreMarkDeletableRgn(__int64 a1)
{
  PsGetCurrentProcessId();
  return HmgMarkDeletable(a1, 4);
}
