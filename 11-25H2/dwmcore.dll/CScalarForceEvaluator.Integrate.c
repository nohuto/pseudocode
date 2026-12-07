/*
 * XREFs of ?Integrate@CScalarForceEvaluator@@AEAA?AUIntegrationState@@AEAU2@PEAUIAccelerator@@MM@Z
 * Callers:
 *     ?AdvanceToTime@CScalarForceEvaluator@@QEAAMMPEAUIAccelerator@@@Z
 * Callees:
 *     ?Accelerate@CSpringAccelerator@@UEAAMPEAUIntegrationState@@M@Z
 *     ?Evaluate@CScalarForceEvaluator@@AEAA?AUDerivative@@AEAUIntegrationState@@PEAUIAccelerator@@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScalarForceEvaluator::Integrate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSpringAccelerator *a4,
        float a5,
        float a6)
{
  __int64 v10; // rcx
  float v11; // xmm13_4
  double v12; // xmm0_8
  float v13; // xmm12_4
  float v14; // xmm14_4
  float v15; // xmm6_4
  float (__fastcall *v16)(CSpringAccelerator *, struct IntegrationState *, float); // rax
  float v17; // xmm7_4
  float v18; // xmm0_4
  float v19; // xmm12_4
  __int64 v20; // rax
  float v21; // xmm10_4
  float v22; // xmm0_4
  float (__fastcall *v23)(CSpringAccelerator *, struct IntegrationState *, float); // rax
  float v24; // xmm6_4
  float v25; // xmm0_4
  __int64 v26; // rax
  float v27; // xmm7_4
  float (__fastcall *v28)(CSpringAccelerator *, struct IntegrationState *, float); // rax
  float v29; // xmm9_4
  float v30; // xmm0_4
  float v31; // xmm7_4
  __int64 result; // rax
  float v33; // xmm1_4
  __int64 v34; // [rsp+28h] [rbp-B9h]
  int v35; // [rsp+38h] [rbp-A9h] BYREF
  float v36; // [rsp+3Ch] [rbp-A5h]
  int v37; // [rsp+40h] [rbp-A1h] BYREF
  float v38; // [rsp+44h] [rbp-9Dh]
  float v39; // [rsp+48h] [rbp-99h]
  float v40; // [rsp+4Ch] [rbp-95h]
  __int64 v41; // [rsp+50h] [rbp-91h]

  *(_OWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  if ( (*(unsigned int (__fastcall **)(CSpringAccelerator *))(*(_QWORD *)a4 + 48LL))(a4)
    && (*(_BYTE *)(a1 + 64) & 4) != 0 )
  {
    *(float *)&v34 = a5;
    CScalarForceEvaluator::Evaluate(v10, (__int64)&v35, a3, (__int64)a4, v34);
    v33 = (float)(a6 * v36) + *(float *)(a3 + 8);
    *(float *)a2 = v36;
    *(float *)(a2 + 8) = v33;
    *(float *)(a2 + 4) = (float)(v33 * a6) + *(float *)(a3 + 4);
  }
  else
  {
    v11 = *(float *)(a3 + 8);
    v12 = (*(double (__fastcall **)(CSpringAccelerator *, __int64))(*(_QWORD *)a4 + 16LL))(a4, a3);
    v13 = *(float *)&v12;
    v14 = *(float *)&v12;
    v15 = a6 * 0.5;
    v16 = *(float (__fastcall **)(CSpringAccelerator *, struct IntegrationState *, float))(*(_QWORD *)a4 + 16LL);
    v37 = *(_DWORD *)a3;
    v17 = a5 + (float)(a6 * 0.5);
    LODWORD(v41) = *(_DWORD *)(a1 + 56);
    v18 = *(float *)(a1 + 60);
    v40 = v18;
    v19 = (float)(v13 * (float)(a6 * 0.5)) + *(float *)(a3 + 8);
    v38 = (float)(v11 * (float)(a6 * 0.5)) + *(float *)(a3 + 4);
    v39 = v19;
    if ( v16 == CSpringAccelerator::Accelerate )
    {
      v18 = CSpringAccelerator::Accelerate(a4, (struct IntegrationState *)&v37, v17);
    }
    else
    {
      ((void (__fastcall *)(CSpringAccelerator *, int *))v16)(a4, &v37);
    }
    v20 = *(_QWORD *)a4;
    v21 = v18;
    LODWORD(v41) = *(_DWORD *)(a1 + 56);
    v22 = v15 * v19;
    v23 = *(float (__fastcall **)(CSpringAccelerator *, struct IntegrationState *, float))(v20 + 16);
    v24 = (float)(v15 * v21) + *(float *)(a3 + 8);
    v38 = v22 + *(float *)(a3 + 4);
    v37 = *(_DWORD *)a3;
    v25 = *(float *)(a1 + 60);
    v40 = v25;
    v39 = v24;
    if ( v23 == CSpringAccelerator::Accelerate )
    {
      v25 = CSpringAccelerator::Accelerate(a4, (struct IntegrationState *)&v37, v17);
    }
    else
    {
      ((void (__fastcall *)(CSpringAccelerator *, int *))v23)(a4, &v37);
    }
    v26 = *(_QWORD *)a4;
    v27 = v25;
    LODWORD(v41) = *(_DWORD *)(a1 + 56);
    v28 = *(float (__fastcall **)(CSpringAccelerator *, struct IntegrationState *, float))(v26 + 16);
    v29 = (float)(a6 * v25) + *(float *)(a3 + 8);
    v38 = (float)(a6 * v24) + *(float *)(a3 + 4);
    v37 = *(_DWORD *)a3;
    v30 = *(float *)(a1 + 60);
    v40 = v30;
    v39 = v29;
    if ( v28 == CSpringAccelerator::Accelerate )
    {
      v30 = CSpringAccelerator::Accelerate(a4, (struct IntegrationState *)&v37, a6 + a5);
    }
    else
    {
      ((void (__fastcall *)(CSpringAccelerator *, int *))v28)(a4, &v37);
    }
    *(float *)(a2 + 4) = (float)((float)((float)((float)((float)((float)(v24 + v19) + (float)(v24 + v19)) + v11) + v29)
                                       * 0.16666667)
                               * a6)
                       + *(float *)(a3 + 4);
    v31 = (float)((float)((float)((float)((float)((float)(v27 + v21) + (float)(v27 + v21)) + v14) + v30) * 0.16666667)
                * a6)
        + *(float *)(a3 + 8);
    *(float *)a2 = v30;
    *(float *)(a2 + 8) = v31;
  }
  result = a2;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 60);
  return result;
}
