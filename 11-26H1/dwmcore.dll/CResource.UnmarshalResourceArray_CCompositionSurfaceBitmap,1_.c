/*
 * XREFs of ??$UnmarshalResourceArray@VCCompositionSurfaceBitmap@@$00@CResource@@SAJPEBXIW4MIL_RESOURCE_TYPE@@PEAVCResourceTable@@_NPEAV?$vector@PEAVCCompositionSurfaceBitmap@@V?$allocator@PEAVCCompositionSurfaceBitmap@@@std@@@std@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?UnmarshalResourceArray@CResource@@SAJPEBXIW4MIL_RESOURCE_TYPE@@PEAVCResourceTable@@_NPEAV?$vector@PEAVCResource@@V?$allocator@PEAVCResource@@@std@@@std@@@Z
 */

__int64 __fastcall CResource::UnmarshalResourceArray<CCompositionSurfaceBitmap,1>(
        unsigned int *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  return CResource::UnmarshalResourceArray(a1, a2, 0x1Fu, a4, a5, a6);
}
