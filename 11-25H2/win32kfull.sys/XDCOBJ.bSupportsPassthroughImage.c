/*
 * XREFs of ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 * Callers:
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callees:
 *     ?bSupportsJPEG@XDCOBJ@@QEAAHXZ
 *     ?bSupportsPNG@XDCOBJ@@QEAAHXZ
 */

__int64 __fastcall XDCOBJ::bSupportsPassthroughImage(XDCOBJ *this, int a2)
{
  if ( a2 == 4 )
  {
    return XDCOBJ::bSupportsJPEG(this);
  }
  if ( a2 == 5 )
  {
    return XDCOBJ::bSupportsPNG(this);
  }
  return 0LL;
}
