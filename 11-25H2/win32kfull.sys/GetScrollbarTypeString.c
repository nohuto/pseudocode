/*
 * XREFs of GetScrollbarTypeString
 * Callers:
 *     _SBGetParms
 *     NtUserSBGetParms
 *     xxxSBTrackInit
 *     xxxSetScrollBar
 *     xxxShowScrollBar
 * Callees:
 *     <none>
 */

const char *__fastcall GetScrollbarTypeString(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
  {
    return "SB_HORZ";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "SB_VERT";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "SB_CTL";
  }
  if ( v2 == 1 )
  {
    return "SB_BOTH";
  }
  return "UNKNOWN";
}
