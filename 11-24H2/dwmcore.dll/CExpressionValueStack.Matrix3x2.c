/*
 * XREFs of ?Matrix3x2@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Matrix3x2(CExpressionValueStack *this)
{
  bool v1; // cf
  int v3; // esi
  __int128 *v4; // r15
  unsigned int v5; // r14d
  __int64 v6; // rcx
  _DWORD *v7; // rax
  bool v8; // zf
  _DWORD *v9; // rdx
  int v10; // xmm4_4
  int v11; // xmm1_4
  int v12; // xmm5_4
  int v13; // xmm3_4
  int v14; // xmm0_4
  int v15; // xmm2_4
  CPolygonBuilder *v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-69h]
  CPolygonBuilder *v19; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v20[4]; // [rsp+40h] [rbp-49h] BYREF
  CPolygonBuilder *v21; // [rsp+80h] [rbp-9h] BYREF
  int v22; // [rsp+88h] [rbp-1h]
  __int128 v23; // [rsp+90h] [rbp+7h] BYREF
  __int128 v24; // [rsp+A0h] [rbp+17h]
  __int128 v25; // [rsp+B0h] [rbp+27h]

  v1 = *((_DWORD *)this + 2) < 6u;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( v1 )
  {
    v18 = 5255;
  }
  else
  {
    v3 = 0;
    v4 = &v23;
    v5 = 0;
    while ( 1 )
    {
      if ( v3 >= 6 )
      {
        v9 = (_DWORD *)v23;
        v10 = **((_DWORD **)&v23 + 1);
        v11 = *(_DWORD *)v25;
        v12 = *(_DWORD *)v23;
        v13 = *(_DWORD *)v24;
        v14 = **((_DWORD **)&v25 + 1);
        v15 = **((_DWORD **)&v24 + 1);
        *(_DWORD *)(v23 + 72) = 104;
        *v9 = v12;
        v9[1] = v10;
        v9[2] = v13;
        v9[3] = v15;
        v9[4] = v11;
        v9[5] = v14;
        *((_DWORD *)this + 2) -= 5;
        return v5;
      }
      v6 = (unsigned int)(v3 + *((_DWORD *)this + 2) - 6);
      if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
      {
        memset_0(v20, 0, sizeof(v20));
        v17 = qword_18044DE70;
        v22 = 0;
        v21 = 0LL;
        qword_18044DE70 = 0LL;
        CExpressionValueStack::s_emptyValue = v20[0];
        xmmword_18044DE40 = v20[1];
        xmmword_18044DE50 = v20[2];
        xmmword_18044DE60 = v20[3];
        v19 = v17;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v19);
        dword_18044DE78 = 0;
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v21);
        v7 = &CExpressionValueStack::s_emptyValue;
      }
      else
      {
        v7 = (_DWORD *)(*((_QWORD *)this + 2) + 80 * v6);
      }
      v8 = v7[18] == 18;
      *(_QWORD *)v4 = v7;
      if ( !v8 )
      {
        break;
      }
      ++v3;
      v4 = (__int128 *)((char *)v4 + 8);
    }
    v18 = 5269;
  }
  v5 = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    0x80004005,
    v18,
    0LL);
  return v5;
}
