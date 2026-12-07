/*
 * XREFs of ?GetSimplifiedPathDataInternal@CPathSegmentsShape@@MEBAJPEAPEAVCPathData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Simplify@CPathData@@QEBAJPEAPEAV1@@Z
 */

__int64 __fastcall CPathSegmentsShape::GetSimplifiedPathDataInternal(CPathSegmentsShape *this, struct CPathData **a2)
{
  CPolygonBuilder **v2; // rdi
  unsigned __int32 v3; // ebx
  CPathData *v4; // rcx
  struct CPathData *v6; // rcx
  CPathData *v8; // rbx
  signed __int32 v9; // eax
  struct CPathData *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CPolygonBuilder **)((char *)this + 16);
  v3 = 0;
  v4 = (CPathData *)*((_QWORD *)this + 2);
  v10 = 0LL;
  if ( CPathData::IsSimpleGeometry(v4) )
  {
    Microsoft::WRL::ComPtr<CPathData>::operator=(&v10, v2);
  }
  else
  {
    v8 = *v2;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v10);
    v9 = CPathData::Simplify(v8, &v10);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x2Fu, 0LL);
      goto LABEL_4;
    }
  }
  v6 = v10;
  v10 = 0LL;
  *a2 = v6;
LABEL_4:
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v10);
  return v3;
}
