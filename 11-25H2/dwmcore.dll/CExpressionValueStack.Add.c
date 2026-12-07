/*
 * XREFs of ?Add@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??HD2DMatrix@@QEBA?AU0@AEBU0@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Add(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  float *v4; // rdi
  float *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // r15d
  float v9; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  CPolygonBuilder *v15; // rax
  CPolygonBuilder *v16; // rax
  float *v17; // rax
  int v18; // r10d
  unsigned int v19; // xmm0_4
  unsigned int v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm4_4
  float v24; // xmm5_4
  unsigned int v25; // [rsp+20h] [rbp-29h]
  __int128 v26; // [rsp+30h] [rbp-19h]
  __int128 v27; // [rsp+40h] [rbp-9h] BYREF
  __int128 v28; // [rsp+50h] [rbp+7h]
  __int128 v29; // [rsp+60h] [rbp+17h]
  __int128 v30; // [rsp+70h] [rbp+27h]
  CPolygonBuilder *v31; // [rsp+80h] [rbp+37h] BYREF
  int v32; // [rsp+88h] [rbp+3Fh]
  CPolygonBuilder *v33; // [rsp+B0h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 2 )
  {
    v25 = 583;
    goto LABEL_13;
  }
  v3 = v1 - 2;
  v4 = (float *)&CExpressionValueStack::s_emptyValue;
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v27, 0, 0x40uLL);
    v15 = qword_18044CE70;
    v32 = 0;
    v31 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v27;
    xmmword_18044CE40 = v28;
    xmmword_18044CE50 = v29;
    xmmword_18044CE60 = v30;
    v33 = v15;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v33);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v31);
    v5 = (float *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v5 = (float *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
  if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
  {
    memset_0(&v27, 0, 0x40uLL);
    v16 = qword_18044CE70;
    v32 = 0;
    v31 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v27;
    xmmword_18044CE40 = v28;
    xmmword_18044CE50 = v29;
    xmmword_18044CE60 = v30;
    v33 = v16;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v33);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v31);
  }
  else
  {
    v4 = (float *)(*((_QWORD *)this + 2) + 80 * v6);
  }
  v7 = *((_DWORD *)v5 + 18);
  v8 = 0;
  if ( v7 != *((_DWORD *)v4 + 18) )
  {
    v25 = 611;
    goto LABEL_13;
  }
  if ( v7 != 18 )
  {
    switch ( v7 )
    {
      case 52:
        v9 = *v4;
        v11 = v4[1] + v5[1];
        v12 = v4[2] + v5[2];
        *((_DWORD *)v5 + 18) = 52;
        v5[1] = v11;
        v5[2] = v12;
        goto LABEL_9;
      case 35:
        v13 = *v4 + *v5;
        v14 = v4[1] + v5[1];
        *((_DWORD *)v5 + 18) = 35;
        *v5 = v13;
        v5[1] = v14;
        goto LABEL_10;
      case 69:
        *(float *)&v26 = *v4 + *v5;
        *(float *)&v19 = v4[2] + v5[2];
        *((float *)&v26 + 1) = v4[1] + v5[1];
        *(float *)&v20 = v4[3] + v5[3];
        *((_DWORD *)v5 + 18) = 69;
        *((_QWORD *)&v26 + 1) = __PAIR64__(v20, v19);
        *(_OWORD *)v5 = v26;
        goto LABEL_10;
      case 104:
        v9 = *v4;
        v21 = v4[2] + v5[2];
        v22 = v4[3] + v5[3];
        v23 = v4[4] + v5[4];
        v24 = v4[5] + v5[5];
        v5[1] = v4[1] + v5[1];
        v5[2] = v21;
        v5[3] = v22;
        v5[4] = v23;
        v5[5] = v24;
        *((_DWORD *)v5 + 18) = 104;
        goto LABEL_9;
      case 265:
        v17 = D2DMatrix::operator+(v5, (float *)&v27, v4);
        *((_DWORD *)v5 + 18) = v18;
        *(_OWORD *)v5 = *(_OWORD *)v17;
        *((_OWORD *)v5 + 1) = *((_OWORD *)v17 + 1);
        *((_OWORD *)v5 + 2) = *((_OWORD *)v17 + 2);
        *((_OWORD *)v5 + 3) = *((_OWORD *)v17 + 3);
        goto LABEL_10;
    }
    v25 = 666;
LABEL_13:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v25,
      0LL);
    return v8;
  }
  v9 = *v4;
  *((_DWORD *)v5 + 18) = 18;
LABEL_9:
  *v5 = v9 + *v5;
LABEL_10:
  --*((_DWORD *)this + 2);
  return v8;
}
