/*
 * XREFs of GreMarkUndeletableBrush
 * Callers:
 *     SetSysColor
 * Callees:
 *     HmgMarkUndeletable
 */

__int64 __fastcall GreMarkUndeletableBrush(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a1 )
  {
    return HmgMarkUndeletable(a1, 16, a3, a4);
  }
  return result;
}
