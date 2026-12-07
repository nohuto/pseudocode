/*
 * XREFs of ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 * Callers:
 *     ?AddPrimitiveClip@CCpuClip@@QEAAJPEBVCShape@@PEBVCMILMatrix@@@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Invert@Matrix3x2F@D2D1@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCpuClip::ConvertContextDependentClipToLocal(CCpuClip *this)
{
  unsigned __int32 v1; // edi
  unsigned int v3; // xmm1_4
  CShape *v4; // rcx
  signed __int32 v5; // eax
  struct CShape *v7; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v8[80]; // [rsp+40h] [rbp-19h] BYREF
  struct D2D_MATRIX_3X2_F v9; // [rsp+90h] [rbp+37h] BYREF

  v1 = 0;
  if ( *(_QWORD *)this )
  {
    v3 = *((_DWORD *)this + 9);
    v9.m11 = *((FLOAT *)this + 8);
    *(_QWORD *)&v9.m[0][1] = __PAIR64__(*((_DWORD *)this + 12), v3);
    *(_QWORD *)&v9.m[1][1] = __PAIR64__(*((_DWORD *)this + 20), *((_DWORD *)this + 13));
    v9.dy = *((FLOAT *)this + 21);
    D2D1::Matrix3x2F::Invert(&v9);
    CMILMatrix::CMILMatrix((CMILMatrix *)v8, &v9);
    v4 = *(CShape **)this;
    v7 = 0LL;
    v5 = CShape::CopyShape(v4, (const struct CMILMatrix *)v8, &v7);
    v1 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x112u, 0LL);
    }
    else
    {
      CShapePtr::~CShapePtr((CCpuClip *)((char *)this + 16));
      *((_QWORD *)this + 2) = v7;
      *((_BYTE *)this + 24) = 1;
    }
  }
  return v1;
}
