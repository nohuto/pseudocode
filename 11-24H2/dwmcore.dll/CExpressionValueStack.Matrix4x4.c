/*
 * XREFs of ?Matrix4x4@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Matrix4x4(CExpressionValueStack *this)
{
  int v2; // eax
  __int64 v3; // rax
  _DWORD *v4; // rax
  bool v5; // zf
  int v6; // xmm2_4
  int v7; // xmm0_4
  int v8; // xmm3_4
  int v9; // xmm1_4
  int v10; // xmm5_4
  int v11; // xmm4_4
  unsigned int v12; // edi
  int v14; // esi
  struct CExpressionValue **i; // r14
  struct CExpressionValue *v16; // rax
  _DWORD *v17; // rcx
  int v18; // xmm14_4
  int v19; // xmm15_4
  int v20; // xmm13_4
  int v21; // xmm12_4
  int v22; // xmm11_4
  int v23; // xmm10_4
  int v24; // xmm9_4
  int v25; // xmm8_4
  int v26; // xmm7_4
  int v27; // xmm6_4
  int v28; // xmm5_4
  int v29; // xmm4_4
  int v30; // xmm3_4
  int v31; // xmm2_4
  int v32; // xmm1_4
  int v33; // xmm0_4
  unsigned int v34; // [rsp+28h] [rbp-E0h]
  CPolygonBuilder *v35; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v36[4]; // [rsp+48h] [rbp-C0h] BYREF
  CPolygonBuilder *v37; // [rsp+88h] [rbp-80h] BYREF
  int v38; // [rsp+90h] [rbp-78h]
  _DWORD *v39; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v40[15]; // [rsp+A0h] [rbp-68h] BYREF

  memset_0(v40, 0, sizeof(v40));
  v2 = *((_DWORD *)this + 2);
  if ( !v2 )
  {
    v34 = 5310;
LABEL_10:
    v12 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v34,
      0LL);
    return v12;
  }
  v3 = (unsigned int)(v2 - 1);
  if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
  {
    memset_0(v36, 0, sizeof(v36));
    CExpressionValueStack::s_emptyValue = v36[0];
    xmmword_18044DE40 = v36[1];
    xmmword_18044DE50 = v36[2];
    xmmword_18044DE60 = v36[3];
    v38 = 0;
    v37 = 0LL;
    v35 = qword_18044DE70;
    qword_18044DE70 = 0LL;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v35);
    dword_18044DE78 = 0;
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v37);
    v4 = &CExpressionValueStack::s_emptyValue;
  }
  else
  {
    v4 = (_DWORD *)(*((_QWORD *)this + 2) + 80 * v3);
  }
  v5 = v4[18] == 104;
  v39 = v4;
  if ( !v5 )
  {
    if ( v4[18] == 18 )
    {
      if ( *((_DWORD *)this + 2) < 0x10u )
      {
        v34 = 5324;
      }
      else
      {
        v14 = 0;
        for ( i = (struct CExpressionValue **)&v39; ; ++i )
        {
          if ( v14 >= 16 )
          {
            v17 = v39;
            v18 = *(_DWORD *)v40[0];
            v19 = *v39;
            v20 = *(_DWORD *)v40[1];
            v21 = *(_DWORD *)v40[2];
            v22 = *(_DWORD *)v40[3];
            v23 = *(_DWORD *)v40[4];
            v24 = *(_DWORD *)v40[5];
            v25 = *(_DWORD *)v40[6];
            v26 = *(_DWORD *)v40[7];
            v27 = *(_DWORD *)v40[8];
            v28 = *(_DWORD *)v40[9];
            v29 = *(_DWORD *)v40[10];
            v30 = *(_DWORD *)v40[11];
            v31 = *(_DWORD *)v40[12];
            v32 = *(_DWORD *)v40[13];
            v33 = *(_DWORD *)v40[14];
            v39[18] = 265;
            *v17 = v19;
            v17[1] = v18;
            v17[2] = v20;
            v17[3] = v21;
            v17[4] = v22;
            v17[5] = v23;
            v17[6] = v24;
            v17[7] = v25;
            v17[8] = v26;
            v17[9] = v27;
            v17[10] = v28;
            v17[11] = v29;
            v17[12] = v30;
            v17[13] = v31;
            v17[14] = v32;
            v17[15] = v33;
            *((_DWORD *)this + 2) -= 15;
            return 0;
          }
          v16 = CExpressionValueStack::PeekStackValue(this, v14 - 15);
          *i = v16;
          if ( *((_DWORD *)v16 + 18) != 18 )
          {
            break;
          }
          ++v14;
        }
        v34 = 5338;
      }
    }
    else
    {
      v34 = 5376;
    }
    goto LABEL_10;
  }
  v6 = *v4;
  v7 = v4[1];
  v8 = v4[2];
  v9 = v4[3];
  v10 = v4[4];
  v11 = v4[5];
  v4[18] = 265;
  *v4 = v6;
  v4[1] = v7;
  *((_QWORD *)v4 + 1) = 0LL;
  v4[4] = v8;
  v4[5] = v9;
  *((_QWORD *)v4 + 3) = 0LL;
  *((_QWORD *)v4 + 4) = 0LL;
  *((_QWORD *)v4 + 5) = 1065353216LL;
  v4[12] = v10;
  v4[13] = v11;
  v4[14] = 0;
  v4[15] = 1065353216;
  return 0;
}
