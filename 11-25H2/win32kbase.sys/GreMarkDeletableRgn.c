/*
 * XREFs of GreMarkDeletableRgn
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     HmgMarkDeletable
 */

__int64 __fastcall GreMarkDeletableRgn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  PsGetCurrentProcessId();
  LOBYTE(v2) = 4;
  return HmgMarkDeletable(a1, v2, v3, v4);
}
