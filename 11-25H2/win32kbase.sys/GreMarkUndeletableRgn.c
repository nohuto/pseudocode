/*
 * XREFs of GreMarkUndeletableRgn
 * Callers:
 *     _GetDCEx
 * Callees:
 *     HmgMarkUndeletable
 */

__int64 __fastcall GreMarkUndeletableRgn(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9

  PsGetCurrentProcessId();
  return HmgMarkUndeletable(a1, 4, v2, v3);
}
