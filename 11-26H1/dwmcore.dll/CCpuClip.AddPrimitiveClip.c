/*
 * XREFs of ?AddPrimitiveClip@CCpuClip@@QEAAJPEBVCShape@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCpuClip::AddPrimitiveClip(CCpuClip *this, const struct CShape *a2, const struct CMILMatrix *a3)
{
  CShapePtr *v3; // rsi
  signed __int32 v7; // eax
  unsigned __int32 v8; // edi
  CShape *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  struct CShape *v12; // rbx
  struct CShape *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = (CCpuClip *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || (v7 = CCpuClip::ConvertContextDependentClipToLocal(this), v8 = v7, v7 >= 0) )
  {
    v9 = *(CShape **)v3;
    v14 = 0LL;
    if ( v9 )
    {
      v11 = CShape::Combine(v9, (__int64)a2, (char *)a2, (int *)a3, 1, &v14);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x58u, 0LL);
        return v8;
      }
    }
    else
    {
      v10 = CShape::CopyShape(a2, a3, &v14);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x4Eu, 0LL);
        return v8;
      }
    }
    v12 = v14;
    CShapePtr::~CShapePtr(v3);
    *(_QWORD *)v3 = v12;
    *((_BYTE *)v3 + 8) = 1;
    *((_BYTE *)this + 108) = 1;
    return v8;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x48u, 0LL);
  return v8;
}
