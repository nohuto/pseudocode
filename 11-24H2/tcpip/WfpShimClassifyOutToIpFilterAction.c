/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x1400F0CA0
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(_DWORD *a1)
{
  if ( *a1 == 4097 )
    return (2 * (a1[7] & 1)) | 1u;
  else
    return 0LL;
}
