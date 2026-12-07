/*
 * XREFs of ?Create@CDrawListPrimitive@@SAJAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IV?$span@G$0?0@gsl@@AEBUD2D_VECTOR_2F@@_NPEAPEAV1@@Z
 * Callers:
 *     ?BuildPrimitiveFromReconstructableDrawList@CDrawListEntryBuilder@@SAJPEBVCReconstructableDrawListEntry@@PEAPEAVCDrawListPrimitive@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?Initialize@CDrawListPrimitive@@IEAAXAEBV?$StridedSpan@$$CBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@AEBV?$StridedSpan@$$CBUVertexAAFixup_UVxN@@@@IPEBGIAEBUD2D_VECTOR_2F@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     PrimitiveStorage::Alloc_16_
 */

__int64 __fastcall CDrawListPrimitive::Create(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        char a6,
        char **a7)
{
  unsigned int v7; // r10d
  unsigned int v9; // edi
  unsigned int v10; // eax
  int v14; // r8d
  char *v15; // rax
  char *v16; // rbx
  __int64 result; // rax
  unsigned int v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+44h] [rbp-24h]
  int v20; // [rsp+48h] [rbp-20h]
  unsigned int v21; // [rsp+4Ch] [rbp-1Ch]

  v7 = *(_DWORD *)(a1 + 12);
  v9 = *(_DWORD *)a4;
  v10 = v7;
  v20 = a3;
  v18 = v7;
  v19 = v7;
  v21 = v9;
  v14 = v7 & 1;
  if ( (v7 & 1) != 0 )
  {
    v10 = v7 - v14 + 2;
    v18 = v10;
    if ( v7 )
    {
      v19 = v7 - v14 + 2;
    }
  }
  if ( v10 > 0x10000 || v9 > 0x1FFFE )
  {
    v18 = 0;
    v21 = 0;
  }
  v15 = PrimitiveStorage::Alloc_16_(&v18);
  v16 = v15;
  if ( v15 )
  {
    CDrawListPrimitive::Initialize((__int64)v15, a1, a2, a3, *(void **)(a4 + 8), v9, a5, a6);
    result = 0LL;
    *a7 = v16;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x41u, 0LL);
    return 2147942414LL;
  }
  return result;
}
