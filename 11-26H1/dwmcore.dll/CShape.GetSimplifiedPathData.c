/*
 * XREFs of ?GetSimplifiedPathData@CShape@@QEBAJPEAPEAVCPathData@@@Z
 * Callers:
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShape::GetSimplifiedPathData(CShape *this, struct CPathData **a2)
{
  struct CPathData *v2; // rax
  unsigned __int32 v3; // esi
  __int64 v6; // rbx
  struct CPathData *v7; // rcx
  __int64 v8; // rcx
  __int64 (__fastcall *v10)(CShape *, struct CPathData **); // rbx
  signed __int32 v11; // eax
  struct CPathData *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  v12 = 0LL;
  if ( !*((_QWORD *)this + 1) )
  {
    v10 = *(__int64 (__fastcall **)(CShape *, struct CPathData **))(*(_QWORD *)this + 96LL);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)&v12);
    v11 = v10(this, &v12);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x456u, 0LL);
      v8 = (__int64)v12;
      goto LABEL_8;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 1, (signed __int64)v12, 0LL) )
    {
      v2 = v12;
    }
    else
    {
      v2 = 0LL;
      v12 = 0LL;
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v2 != (struct CPathData *)v6 )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*((_QWORD *)this + 1));
      v2 = v12;
    }
    v7 = v2;
    v12 = (struct CPathData *)v6;
    v2 = (struct CPathData *)v6;
    if ( v7 )
    {
      (*(void (__fastcall **)(struct CPathData *))(*(_QWORD *)v7 + 16LL))(v7);
      v2 = v12;
    }
  }
  v8 = 0LL;
  *a2 = v2;
LABEL_8:
  if ( v8 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v3;
}
