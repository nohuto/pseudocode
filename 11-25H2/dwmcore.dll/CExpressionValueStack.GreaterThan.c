/*
 * XREFs of ?GreaterThan@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::GreaterThan(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  float *v4; // r14
  float *v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // r15d
  bool v9; // cf
  bool v10; // zf
  CPolygonBuilder *v12; // rax
  CPolygonBuilder *v13; // rax
  unsigned int v14; // [rsp+20h] [rbp-60h]
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h]
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+60h] [rbp-20h]
  CPolygonBuilder *v19; // [rsp+70h] [rbp-10h] BYREF
  int v20; // [rsp+78h] [rbp-8h]
  CPolygonBuilder *v21; // [rsp+A0h] [rbp+20h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 2 )
  {
    v14 = 1646;
    goto LABEL_11;
  }
  v3 = v1 - 2;
  v4 = (float *)&CExpressionValueStack::s_emptyValue;
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v15, 0, 0x40uLL);
    v12 = qword_18044CE70;
    v20 = 0;
    v19 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v15;
    xmmword_18044CE40 = v16;
    xmmword_18044CE50 = v17;
    xmmword_18044CE60 = v18;
    v21 = v12;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v19);
    v5 = (float *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v5 = (float *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v15, 0, 0x40uLL);
    v13 = qword_18044CE70;
    v20 = 0;
    v19 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v15;
    xmmword_18044CE40 = v16;
    xmmword_18044CE50 = v17;
    xmmword_18044CE60 = v18;
    v21 = v13;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v19);
  }
  else
  {
    v4 = (float *)(*((_QWORD *)this + 2) + 80 * v6);
  }
  v7 = *((_DWORD *)v5 + 18);
  v8 = 0;
  if ( v7 != *((_DWORD *)v4 + 18) )
  {
    v14 = 1674;
    goto LABEL_11;
  }
  if ( v7 != 18 )
  {
    v14 = 1694;
LABEL_11:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v14,
      0LL);
    return v8;
  }
  v9 = *v5 < *v4;
  v10 = *v5 == *v4;
  *((_DWORD *)v5 + 18) = 17;
  *(_BYTE *)v5 = !v9 && !v10;
  --*((_DWORD *)this + 2);
  return v8;
}
