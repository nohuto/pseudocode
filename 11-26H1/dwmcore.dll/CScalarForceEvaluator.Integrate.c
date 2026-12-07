/*
 * XREFs of ?Integrate@CScalarForceEvaluator@@AEAA?AUIntegrationState@@AEAU2@PEAUIAccelerator@@MM@Z
 * Callers:
 *     ?AdvanceToTime@CScalarForceEvaluator@@QEAAMMPEAUIAccelerator@@@Z
 * Callees:
 *     ?Evaluate@CScalarForceEvaluator@@AEAA?AUDerivative@@AEAUIntegrationState@@PEAUIAccelerator@@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScalarForceEvaluator::Integrate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, float a6)
{
  __int64 v10; // rcx
  float v11; // xmm10_4
  double v12; // xmm0_8
  float v13; // xmm12_4
  double (__fastcall *v14)(__int64, int *); // rax
  float v15; // xmm9_4
  double v16; // xmm0_8
  float v17; // xmm8_4
  double (__fastcall *v18)(__int64, int *); // rax
  float v19; // xmm1_4
  float v20; // xmm11_4
  double v21; // xmm0_8
  float (__fastcall *v22)(__int64, int *); // rax
  float v23; // xmm7_4
  float v24; // xmm1_4
  float v25; // xmm6_4
  float v26; // xmm7_4
  __int64 result; // rax
  float v28; // xmm1_4
  __int64 v29; // [rsp+28h] [rbp-A9h]
  int v30; // [rsp+38h] [rbp-99h] BYREF
  float v31; // [rsp+3Ch] [rbp-95h]
  int v32; // [rsp+40h] [rbp-91h] BYREF
  float v33; // [rsp+44h] [rbp-8Dh]
  float v34; // [rsp+48h] [rbp-89h]
  int v35; // [rsp+4Ch] [rbp-85h]
  int v36; // [rsp+50h] [rbp-81h]

  *(_OWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a4 + 48LL))(a4) && (*(_BYTE *)(a1 + 64) & 4) != 0 )
  {
    LODWORD(v29) = a5;
    CScalarForceEvaluator::Evaluate(v10, (__int64)&v30, a3, a4, v29);
    v28 = (float)(a6 * v31) + *(float *)(a3 + 8);
    *(float *)a2 = v31;
    *(float *)(a2 + 8) = v28;
    *(float *)(a2 + 4) = (float)(v28 * a6) + *(float *)(a3 + 4);
  }
  else
  {
    v11 = *(float *)(a3 + 8);
    v12 = (*(double (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 16LL))(a4, a3);
    v13 = *(float *)&v12;
    v14 = *(double (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 16LL);
    v32 = *(_DWORD *)a3;
    v35 = *(_DWORD *)(a1 + 60);
    v15 = (float)((float)(a6 * 0.5) * *(float *)&v12) + *(float *)(a3 + 8);
    v33 = (float)((float)(a6 * 0.5) * v11) + *(float *)(a3 + 4);
    v36 = *(_DWORD *)(a1 + 56);
    v34 = v15;
    v16 = v14(a4, &v32);
    v17 = *(float *)&v16;
    v18 = *(double (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 16LL);
    v19 = (float)(v15 * (float)(a6 * 0.5)) + *(float *)(a3 + 4);
    v36 = *(_DWORD *)(a1 + 56);
    v20 = (float)((float)(a6 * 0.5) * *(float *)&v16) + *(float *)(a3 + 8);
    v33 = v19;
    v32 = *(_DWORD *)a3;
    v35 = *(_DWORD *)(a1 + 60);
    v34 = v20;
    v21 = v18(a4, &v32);
    v22 = *(float (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 16LL);
    v23 = *(float *)&v21;
    v24 = (float)(v20 * a6) + *(float *)(a3 + 4);
    v25 = (float)(*(float *)&v21 * a6) + *(float *)(a3 + 8);
    v36 = *(_DWORD *)(a1 + 56);
    v33 = v24;
    v32 = *(_DWORD *)a3;
    v35 = *(_DWORD *)(a1 + 60);
    v34 = v25;
    *(float *)&v21 = v22(a4, &v32);
    *(float *)(a2 + 4) = (float)((float)((float)((float)((float)((float)(v20 + v15) + (float)(v20 + v15)) + v11) + v25)
                                       * 0.16666667)
                               * a6)
                       + *(float *)(a3 + 4);
    v26 = (float)((float)((float)((float)((float)((float)(v23 + v17) + (float)(v23 + v17)) + v13) + *(float *)&v21)
                        * 0.16666667)
                * a6)
        + *(float *)(a3 + 8);
    *(_DWORD *)a2 = LODWORD(v21);
    *(float *)(a2 + 8) = v26;
  }
  result = a2;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 60);
  return result;
}
