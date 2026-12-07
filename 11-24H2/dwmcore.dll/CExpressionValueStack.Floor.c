/*
 * XREFs of ?Floor@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     floorf_0
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Floor(CExpressionValueStack *this)
{
  int v1; // eax
  __int64 v2; // rax
  float *v3; // rbx
  unsigned int v4; // ebx
  float v6; // xmm0_4
  CPolygonBuilder *v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-68h]
  _OWORD v9[4]; // [rsp+30h] [rbp-58h] BYREF
  CPolygonBuilder *v10; // [rsp+70h] [rbp-18h] BYREF
  int v11; // [rsp+78h] [rbp-10h]
  CPolygonBuilder *v12; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    v2 = (unsigned int)(v1 - 1);
    if ( (unsigned int)v2 >= *((_DWORD *)this + 10) )
    {
      memset_0(v9, 0, sizeof(v9));
      v7 = qword_18044DE70;
      v11 = 0;
      v10 = 0LL;
      qword_18044DE70 = 0LL;
      CExpressionValueStack::s_emptyValue = v9[0];
      xmmword_18044DE40 = v9[1];
      xmmword_18044DE50 = v9[2];
      xmmword_18044DE60 = v9[3];
      v12 = v7;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
      dword_18044DE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v10);
      v3 = (float *)&CExpressionValueStack::s_emptyValue;
    }
    else
    {
      v3 = (float *)(*((_QWORD *)this + 2) + 80 * v2);
    }
    if ( *((_DWORD *)v3 + 18) == 18 )
    {
      v6 = *v3;
      *((_DWORD *)v3 + 18) = 18;
      *v3 = floorf_0(v6);
      return 0;
    }
    v8 = 4293;
  }
  else
  {
    v8 = 4265;
  }
  v4 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v8,
    0LL);
  return v4;
}
