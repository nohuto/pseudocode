/*
 * XREFs of ?Round@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ceilf_0
 *     floorf_0
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Round(CExpressionValueStack *this)
{
  int v1; // eax
  __int64 v2; // rax
  float *v3; // rbx
  float v4; // xmm6_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  unsigned int v7; // ebx
  CPolygonBuilder *v9; // rax
  unsigned int v10; // [rsp+28h] [rbp-19h]
  _OWORD v11[4]; // [rsp+38h] [rbp-9h] BYREF
  CPolygonBuilder *v12; // [rsp+78h] [rbp+37h] BYREF
  int v13; // [rsp+80h] [rbp+3Fh]
  CPolygonBuilder *Y; // [rsp+A8h] [rbp+67h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( !v1 )
  {
    v10 = 4327;
LABEL_18:
    v7 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v10,
      0LL);
    return v7;
  }
  v2 = (unsigned int)(v1 - 1);
  if ( (unsigned int)v2 >= *((_DWORD *)this + 10) )
  {
    memset_0(v11, 0, sizeof(v11));
    v9 = qword_18044CE70;
    v13 = 0;
    v12 = 0LL;
    qword_18044CE70 = 0LL;
    CExpressionValueStack::s_emptyValue = v11[0];
    xmmword_18044CE40 = v11[1];
    xmmword_18044CE50 = v11[2];
    xmmword_18044CE60 = v11[3];
    Y = v9;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&Y);
    dword_18044CE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
    v3 = (float *)&CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v3 = (float *)(*((_QWORD *)this + 2) + 80 * v2);
  }
  if ( *((_DWORD *)v3 + 18) != 18 )
  {
    v10 = 4372;
    goto LABEL_18;
  }
  v4 = *v3;
  LODWORD(Y) = 0;
  v5 = modff(v4, (float *)&Y);
  if ( ((int)COERCE_FLOAT((unsigned int)Y & _xmm) & 1) != 0 || COERCE_FLOAT(LODWORD(v5) & _xmm) != 0.5 )
  {
    if ( v4 < 0.0 )
    {
      v6 = ceilf_0(v4 - 0.5);
    }
    else
    {
      v6 = floorf_0(v4 + 0.5);
    }
  }
  else if ( v4 >= 0.0 )
  {
    v6 = floorf_0(v4 + 0.5) - 1.0;
  }
  else
  {
    v6 = ceilf_0(v4 - 0.5) + 1.0;
  }
  *((_DWORD *)v3 + 18) = 18;
  *v3 = v6;
  return 0;
}
