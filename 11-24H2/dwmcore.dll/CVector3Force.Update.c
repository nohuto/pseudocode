/*
 * XREFs of ?Update@CVector3Force@@QEAA?AUD2DVector3@@MPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?AdvanceToTime@CVector3ForceEvaluator@@QEAA?AUD2DVector3@@MPEAUIAccelerator@@00@Z
 *     ?Reset@CVector3ForceEvaluator@@QEAAXUD2DVector3@@0PEAUIAccelerator@@11@Z
 */

__int64 __fastcall CVector3Force::Update(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // xmm0_8
  struct IAccelerator *v7; // r9
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  if ( (*(_BYTE *)(a1 + 352) & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 328);
    v7 = *(struct IAccelerator **)(a1 + 288);
    LODWORD(v9) = *(_DWORD *)(a1 + 336);
    LODWORD(v11) = *(_DWORD *)(a1 + 324);
    CVector3ForceEvaluator::Reset(
      (_BYTE *)(a1 + 16),
      (float *)&v10,
      (float *)&v8,
      v7,
      *(struct IAccelerator **)(a1 + 296),
      *(struct IAccelerator **)(a1 + 304),
      v6,
      v9,
      *(_QWORD *)(a1 + 316),
      v11);
    *(_BYTE *)(a1 + 352) |= 1u;
  }
  CVector3ForceEvaluator::AdvanceToTime(
    a1 + 16,
    a2,
    a3 - *(float *)(a1 + 312),
    *(struct IAccelerator **)(a1 + 288),
    *(struct IAccelerator **)(a1 + 296),
    *(struct IAccelerator **)(a1 + 304));
  return a2;
}
