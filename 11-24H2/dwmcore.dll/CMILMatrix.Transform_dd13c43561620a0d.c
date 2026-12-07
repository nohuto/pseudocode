/*
 * XREFs of ?Transform@CMILMatrix@@QEBAXPEBUD2D_POINT_2F@@PEAUHomogeneousPoint2D@@I@Z
 * Callers:
 *     ?Transform@?$CGeneral3DOperator@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@VertexTransfer@@QEAAXAEBU?$Vertex_UVxN@UVertexXYW_ColorDW@@@@AEBUVertexAAFixup_UVxN@@IAEBVCMILMatrix@@PEAU?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CMILMatrix::Transform(CMILMatrix *this, const struct D2D_POINT_2F *a2, struct HomogeneousPoint2D *a3)
{
  float y; // xmm5_4
  float x; // xmm6_4
  float v5; // xmm0_4
  char v6; // dl

  y = a2->y;
  x = a2->x;
  v5 = a2->x;
  *(float *)a3 = (float)((float)(y * *((float *)this + 4)) + (float)(a2->x * *(float *)this)) + *((float *)this + 12);
  *((float *)a3 + 1) = (float)((float)(y * *((float *)this + 5)) + (float)(v5 * *((float *)this + 1)))
                     + *((float *)this + 13);
  v6 = *((_BYTE *)this + 65);
  if ( (char)(4 * v6) >> 6 == 1 )
  {
    goto LABEL_6;
  }
  if ( (char)(4 * v6) >> 6 < 0 )
  {
    *((_DWORD *)a3 + 2) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    return;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)this + 3) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*((_DWORD *)this + 7) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*((_DWORD *)this + 15) & _xmm))
                    - 1.0) & _xmm) >= 0.000081380211 )
  {
    *((_BYTE *)this + 65) = v6 & 0xCF | 0x10;
LABEL_6:
    *((float *)a3 + 2) = (float)((float)(y * *((float *)this + 7)) + (float)(x * *((float *)this + 3)))
                       + *((float *)this + 15);
    return;
  }
  *((_BYTE *)this + 65) = v6 | 0x30;
  *((_DWORD *)a3 + 2) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
}
