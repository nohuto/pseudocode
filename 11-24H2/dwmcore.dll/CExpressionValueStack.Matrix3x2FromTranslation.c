/*
 * XREFs of ?Matrix3x2FromTranslation@CExpressionValueStack@@QEAAJI@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Matrix3x2FromTranslation(CExpressionValueStack *this, unsigned int a2)
{
  unsigned int v2; // eax
  char v3; // si
  __int64 v6; // rax
  unsigned int *v7; // rax
  unsigned __int64 v8; // xmm1_8
  struct CExpressionValue *v10; // r14
  struct CExpressionValue *v11; // rax
  unsigned __int64 v12; // xmm1_8
  _OWORD v13[4]; // [rsp+30h] [rbp-68h] BYREF
  CPolygonBuilder *v14; // [rsp+70h] [rbp-28h] BYREF
  int v15; // [rsp+78h] [rbp-20h]
  CPolygonBuilder *v16; // [rsp+A0h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  if ( v2 < a2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x151Bu,
      0LL);
    return 2147500037LL;
  }
  if ( a2 == 1 )
  {
    v6 = v2 - 1;
    if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
    {
      memset_0(v13, 0, sizeof(v13));
      CExpressionValueStack::s_emptyValue = v13[0];
      xmmword_18044DE40 = v13[1];
      xmmword_18044DE50 = v13[2];
      xmmword_18044DE60 = v13[3];
      v15 = 0;
      v14 = 0LL;
      v16 = qword_18044DE70;
      qword_18044DE70 = 0LL;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v16);
      dword_18044DE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v14);
      v7 = (unsigned int *)&CExpressionValueStack::s_emptyValue;
    }
    else
    {
      v7 = (unsigned int *)(*((_QWORD *)this + 2) + 80 * v6);
    }
    if ( v7[18] == 35 )
    {
      v3 = 1;
      v8 = _mm_unpacklo_ps((__m128)*v7, (__m128)v7[1]).m128_u64[0];
      *(_OWORD *)v7 = *(_OWORD *)&_xmm;
      v7[18] = 104;
      *((_QWORD *)v7 + 2) = v8;
    }
  }
  else if ( a2 == 2 )
  {
    v10 = CExpressionValueStack::PeekStackValue(this, -1);
    v11 = CExpressionValueStack::PeekStackValue(this, 0);
    if ( *((_DWORD *)v10 + 18) == 18 && *((_DWORD *)v11 + 18) == 18 )
    {
      v12 = _mm_unpacklo_ps((__m128)*(unsigned int *)v10, (__m128)*(unsigned int *)v11).m128_u64[0];
      *(_OWORD *)v10 = *(_OWORD *)&_xmm;
      *((_DWORD *)v10 + 18) = 104;
      *((_QWORD *)v10 + 2) = v12;
      goto LABEL_8;
    }
  }
  if ( !v3 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x1544u,
      0LL);
    return 2147500037LL;
  }
LABEL_8:
  *((_DWORD *)this + 2) += 1 - a2;
  return 0LL;
}
