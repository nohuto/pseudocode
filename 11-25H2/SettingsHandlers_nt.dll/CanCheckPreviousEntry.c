/*
 * XREFs of CanCheckPreviousEntry
 * Callers:
 *     FindObservanceInfoAtUtcTime
 *     FindOffsetAtLocalTime
 *     GetPreviousOffset
 *     GetTransitionInfo
 *     ReadObservanceInfo
 * Callees:
 *     CanMoveToPreviousEntry
 */

__int64 __fastcall CanCheckPreviousEntry(__int64 a1)
{
  unsigned __int16 *v1; // rcx
  unsigned int v2; // r9d
  unsigned __int16 v3; // ax

  if ( !(unsigned int)CanMoveToPreviousEntry(a1) )
  {
    return 0;
  }
  v3 = v1[8];
  if ( v3 == v1[33] && *v1 > v3 )
  {
    return 0;
  }
  return v2;
}
