/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0CD3DDevice@@AEAA@_NW4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 *     ??0CTableTransferEffect@@IEAA@PEAVCComposition@@@Z
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?Create@CDummyRemotingSwapChain@@KAJPEAUIDXGIOutputDWM@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?EnsureRenderBuffers@CHolographicInteropTexture@@QEAAJPEAVCD3DDevice@@W4DXGI_FORMAT@@@Z
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `vector constructor iterator'(
        char *a1,
        __int64 a2,
        __int64 a3,
        CDirtyRegionAnnotation *(__fastcall *a4)(CDirtyRegionAnnotation *this))
{
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  if ( a3 )
  {
    v5 = a1 + 32;
    v6 = a3;
    do
    {
      --v6;
      if ( a4 == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(v5 - 1) = 0LL;
        *v5 = 0LL;
      }
      else
      {
        a4((CDirtyRegionAnnotation *)(v5 - 4));
      }
      v5 = (_QWORD *)((char *)v5 + a2);
    }
    while ( v6 );
  }
}
