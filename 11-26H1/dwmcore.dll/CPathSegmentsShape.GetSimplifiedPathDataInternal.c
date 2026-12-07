/*
 * XREFs of ?GetSimplifiedPathDataInternal@CPathSegmentsShape@@MEBAJPEAPEAVCPathData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Simplify@CPathData@@QEBAJPEAPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathSegmentsShape::GetSimplifiedPathDataInternal(CPathSegmentsShape *this, struct CPathData **a2)
{
  CPathData **v2; // rdi
  unsigned __int32 v3; // ebx
  CPathData *v4; // rcx
  struct CPathData *v6; // rcx
  CPathData *v8; // rbx
  signed __int32 v9; // eax
  struct CPathData *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CPathData **)((char *)this + 16);
  v3 = 0;
  v4 = (CPathData *)*((_QWORD *)this + 2);
  v10 = 0LL;
  if ( CPathData::IsSimpleGeometry(v4) )
  {
    Microsoft::WRL::ComPtr<CPathData>::operator=((__int64 *)&v10, v2);
LABEL_3:
    v6 = 0LL;
    *a2 = v10;
    goto LABEL_4;
  }
  v8 = *v2;
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)&v10);
  v9 = CPathData::Simplify(v8, &v10);
  v3 = v9;
  if ( v9 >= 0 )
  {
    goto LABEL_3;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x2Fu, 0LL);
  v6 = v10;
LABEL_4:
  if ( v6 )
  {
    (*(void (__fastcall **)(struct CPathData *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
