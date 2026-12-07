/*
 * XREFs of ?Smooth@tagExpoSmoother@Prediction@@QEAA?AVCFixPred@2@V32@@Z
 * Callers:
 *     ?UpdateContactPrediction@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@1PEAUtagHPD_PREDICTION_INFO@@PEAU2@3@Z
 * Callees:
 *     ??DPrediction@@YA?AVCFixPred@0@AEBV10@0@Z
 */

_QWORD *__fastcall Prediction::tagExpoSmoother::Smooth(__int64 a1, _QWORD *a2, __int64 *a3)
{
  char *v3; // r14
  unsigned __int64 *v7; // rbx
  unsigned __int64 *v8; // rax
  char v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v3 = (char *)(a1 + 8);
  v11 = 0x100000000LL - *(_QWORD *)a1;
  v7 = Prediction::operator*(&v12, (__int64 *)(a1 + 8), (unsigned __int64 *)&v11);
  v8 = Prediction::operator*((unsigned __int64 *)&v11, a3, (unsigned __int64 *)a1);
  if ( v3 != &v10 )
  {
    *(_QWORD *)v3 = *v8 + *v7;
  }
  *a2 = *(_QWORD *)v3;
  return a2;
}
