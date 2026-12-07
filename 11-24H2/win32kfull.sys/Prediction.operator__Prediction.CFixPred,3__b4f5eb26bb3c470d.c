/*
 * XREFs of ??$?DVCFixPred@Prediction@@$02@Prediction@@YA?AV?$Vector@VCFixPred@Prediction@@$02@0@AEBV10@AEBVCFixPred@0@@Z
 * Callers:
 *     ?Filter@tagRlsFilter@Prediction@@QEAA?AVCFixPred@2@V32@0PEAH@Z
 * Callees:
 *     ??0?$Vector@VCFixPred@Prediction@@$02@Prediction@@QEAA@XZ
 *     ??DPrediction@@YA?AVCFixPred@0@AEBV10@0@Z
 */

Prediction::CFixPred *__fastcall Prediction::operator*<Prediction::CFixPred,3>(
        Prediction::CFixPred *a1,
        __int64 *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 *v8; // rax
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  Prediction::Vector<Prediction::CFixPred,3>::Vector<Prediction::CFixPred,3>(a1);
  v6 = (unsigned __int64 *)a1;
  v7 = 3LL;
  do
  {
    v8 = Prediction::operator*(&v10, a2, a3);
    if ( v6 != v8 )
    {
      *v6 = *v8;
    }
    ++a2;
    ++v6;
    --v7;
  }
  while ( v7 );
  return a1;
}
