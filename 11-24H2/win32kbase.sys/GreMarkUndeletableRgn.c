/*
 * XREFs of GreMarkUndeletableRgn
 * Callers:
 *     _GetDCEx
 * Callees:
 *     HmgMarkUndeletable
 */

__int64 __fastcall GreMarkUndeletableRgn(unsigned int a1)
{
  PsGetCurrentProcessId();
  return HmgMarkUndeletable(a1, 4);
}
