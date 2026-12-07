/*
 * XREFs of GetWorldTransformForWarpOrMegaRect
 * Callers:
 *     ??0CCpuClipAntialiasBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWorldTransformForWarpOrMegaRect(__int64 a1, __int64 a2)
{
  float v2; // xmm4_4
  float v3; // xmm2_4
  float v4; // xmm6_4
  float v5; // xmm7_4
  int v6; // xmm9_4
  int v7; // xmm10_4
  char v8; // al
  __int64 result; // rax

  v2 = *(float *)a2;
  v3 = *(float *)(a2 + 20);
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)(a2 + 16);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = *(_DWORD *)(a2 + 52);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(*(_DWORD *)a2 & _xmm) - 1.0) & _xmm) >= 0.000081380211 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v4) & _xmm) - 1.0) & _xmm) < 0.000081380211 )
    {
      v2 = 0.0;
      if ( v4 > 0.0 )
      {
        v4 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      else
      {
        v4 = FLOAT_N1_0;
      }
    }
  }
  else
  {
    if ( v2 <= 0.0 )
    {
      v2 = FLOAT_N1_0;
    }
    else
    {
      v2 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    v4 = 0.0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v3) & _xmm) - 1.0) & _xmm) >= 0.000081380211 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(COERCE_FLOAT(LODWORD(v5) & _xmm) - 1.0) & _xmm) < 0.000081380211 )
    {
      if ( v5 > 0.0 )
      {
        v5 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
      }
      else
      {
        v5 = FLOAT_N1_0;
      }
      v3 = 0.0;
    }
  }
  else
  {
    v5 = 0.0;
    if ( v3 <= 0.0 )
    {
      v3 = FLOAT_N1_0;
    }
    else
    {
      v3 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 60) = 1065353216LL;
  v8 = *(_BYTE *)(a1 + 65) & 0xEB;
  *(float *)(a1 + 4) = v4;
  *(_BYTE *)(a1 + 65) = v8 | 0x28;
  result = a1;
  *(float *)(a1 + 16) = v5;
  *(_DWORD *)(a1 + 48) = v6;
  *(_DWORD *)(a1 + 52) = v7;
  *(float *)a1 = v2;
  *(float *)(a1 + 20) = v3;
  *(_QWORD *)(a1 + 40) = 1065353216LL;
  *(_BYTE *)(a1 + 64) = 8;
  return result;
}
