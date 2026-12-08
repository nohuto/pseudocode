/*
 * XREFs of ?ClipRectAndEdgeFlags@@YA?AW4D2D1_EDGE_FLAGS@@AEBUD2D_RECT_F@@W41@01PEAU2@PEAW41@@Z
 * Callers:
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ClipRectAndEdgeFlags(
        __int64 a1,
        int a2,
        struct D2D_MATRIX_3X2_F *a3,
        int a4,
        _OWORD *a5,
        _DWORD *a6)
{
  char v7; // al
  float v8; // xmm2_4
  unsigned int v9; // ecx
  float v10; // xmm0_4
  __int64 result; // rax
  __int128 v12; // [rsp+0h] [rbp-18h]

  if ( (float)(a3->m11 - *(float *)a1) <= 0.0000011920929 )
  {
    LODWORD(v12) = *(_DWORD *)a1;
    v7 = 0;
  }
  else
  {
    *(FLOAT *)&v12 = a3->m11;
    v7 = 1;
  }
  v8 = *(float *)(a1 + 4);
  v9 = v7 != 0 ? 0x3000000 : 0;
  if ( (float)(a3->m12 - v8) <= 0.0000011920929 )
  {
    *((float *)&v12 + 1) = v8;
  }
  else
  {
    DWORD1(v12) = LODWORD(a3->m12);
    v9 |= 3u;
  }
  v10 = *(float *)(a1 + 8) - a3->m21;
  if ( v10 <= 0.0000011920929 )
  {
    DWORD2(v12) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    DWORD2(v12) = LODWORD(a3->m21);
  }
  result = v9 | 0x300;
  if ( v10 <= 0.0000011920929 )
  {
    result = v9;
  }
  if ( (float)(*(float *)(a1 + 12) - a3->m22) <= 0.0000011920929 )
  {
    HIDWORD(v12) = *(_DWORD *)(a1 + 12);
  }
  else
  {
    HIDWORD(v12) = LODWORD(a3->m22);
    result = (unsigned int)result | 0x30000;
  }
  *a5 = v12;
  *a6 = a4 & result | a2 & ~(_DWORD)result;
  return result;
}
