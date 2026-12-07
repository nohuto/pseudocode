/*
 * XREFs of ?Vector3@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Vector3(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  int *v4; // r14
  _DWORD *v5; // rsi
  __int64 v6; // rax
  int *v7; // r15
  __int64 v8; // rax
  unsigned int v9; // r12d
  int v10; // xmm0_4
  int v11; // xmm1_4
  unsigned int v13; // [rsp+20h] [rbp-60h]
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-20h]
  CPolygonBuilder *v18; // [rsp+70h] [rbp-10h] BYREF
  int v19; // [rsp+78h] [rbp-8h]
  CPolygonBuilder *v20; // [rsp+B0h] [rbp+30h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 3 )
  {
    v13 = 4913;
    goto LABEL_14;
  }
  v3 = v1 - 3;
  v4 = (int *)&CExpressionValueStack::s_emptyValue;
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v14, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v14;
    xmmword_18044CE40 = v15;
    xmmword_18044CE50 = v16;
    xmmword_18044CE60 = v17;
    v19 = 0;
    v18 = 0LL;
    v20 = qword_18044CE70;
    qword_18044CE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v20);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
    v5 = &CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v5 = (_DWORD *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v6 = (unsigned int)(*((_DWORD *)this + 2) - 2);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v14, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v14;
    xmmword_18044CE40 = v15;
    xmmword_18044CE50 = v16;
    xmmword_18044CE60 = v17;
    v19 = 0;
    v18 = 0LL;
    v20 = qword_18044CE70;
    qword_18044CE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v20);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
    v7 = (int *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v7 = (int *)(*((_QWORD *)this + 2) + 80 * v6);
  }
  v8 = (unsigned int)(*((_DWORD *)this + 2) - 1);
  if ( (unsigned int)v8 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v14, 0, 0x40uLL);
    CExpressionValueStack::s_emptyValue = v14;
    xmmword_18044CE40 = v15;
    xmmword_18044CE50 = v16;
    xmmword_18044CE60 = v17;
    v19 = 0;
    v18 = 0LL;
    v20 = qword_18044CE70;
    qword_18044CE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v20);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
  }
  else
  {
    v4 = (int *)(*((_QWORD *)this + 2) + 80 * v8);
  }
  if ( v5[18] != 18 || v7[18] != 18 || (v9 = 0, v4[18] != 18) )
  {
    v13 = 4929;
LABEL_14:
    v9 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v13,
      0LL);
    return v9;
  }
  v10 = *v7;
  v11 = *v4;
  v5[18] = 52;
  v5[1] = v10;
  v5[2] = v11;
  *((_DWORD *)this + 2) -= 2;
  return v9;
}
