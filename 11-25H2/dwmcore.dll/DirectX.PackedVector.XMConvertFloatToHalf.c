/*
 * XREFs of ?XMConvertFloatToHalf@PackedVector@DirectX@@YAGM@Z
 * Callers:
 *     ?XMConvertFloatToHalfStream@PackedVector@DirectX@@YAPEAGPEAG_KPEBM11@Z
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____0_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____1_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____2_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____0_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____1_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent____2_Vertex_UVxN_VertexXYW_ColorDW_WorldXYZ_Tangent___
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectX::PackedVector::XMConvertFloatToHalf(DirectX::PackedVector *this, float a2)
{
  __m128i v2; // xmm0
  unsigned int v3; // r9d
  unsigned int v4; // eax
  int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // edx

  v3 = _mm_cvtsi128_si32(v2);
  v4 = v3 & 0x7FFFFFFF;
  v5 = HIWORD(v3) & 0x8000;
  if ( v4 >= 0x47800000 )
  {
    LOWORD(v9) = 0;
    if ( v4 > 0x7F800000 )
    {
      v9 = (v4 & 0x3FE000 | 0x400000) >> 13;
    }
    LOWORD(v6) = v9 | 0x7C00;
    return (unsigned __int16)(v5 | v6);
  }
  if ( v4 <= 0x33000000 )
  {
    return (unsigned __int16)v5;
  }
  if ( v4 >= 0x38800000 )
  {
    v6 = (((((v4 - 939524096) >> 13) & 1) + v4 - 939524096 + 4095) >> 13) & 0x7FFF;
    return (unsigned __int16)(v5 | v6);
  }
  v8 = v4 >> 23;
  return (unsigned __int16)(v5 | (((unsigned __int8)((v4 & 0x7FFFFF | 0x800000) >> (125 - v8)) & (unsigned __int8)(((v4 & 0x7FFFFF | 0x800000) >> (125 - v8 + 1)) | ((((1 << (125 - v8)) - 1) & (v4 & 0x7FFFFF | 0x800000)) != 0)) & 1)
                                + ((v4 & 0x7FFFFF | 0x800000) >> (125 - v8 + 1))));
}
