/*
 * XREFs of NlShimSetvSwitchLayerMetadata @ 0x14015E63C
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x14015DFD0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetvSwitchLayerMetadata(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  int v4; // r10d
  int v5; // r10d
  __int64 result; // rax

  v4 = *(_DWORD *)(a4 + 224);
  *(_DWORD *)(a4 + 228) = 0;
  v5 = v4 | 4;
  *(_DWORD *)(a4 + 224) = v5;
  result = *(unsigned int *)(a1 + 108);
  *(_DWORD *)(a4 + 240) = result;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v5 |= 8u;
    *(_DWORD *)(a4 + 224) = v5;
    result = *(_QWORD *)(a1 + 48);
    *(_WORD *)(a4 + 244) = *(_WORD *)(result + 1044);
  }
  if ( a2 )
  {
    v5 |= 0x20u;
    *(_DWORD *)(a4 + 224) = v5;
    result = *(unsigned int *)(a2 + 1040);
    *(_DWORD *)(a4 + 248) = result;
  }
  *(_QWORD *)(a4 + 256) = a1;
  *(_DWORD *)(a4 + 224) = v5 | 0x10;
  if ( a3 )
    *(_DWORD *)(a4 + 228) = 8;
  return result;
}
