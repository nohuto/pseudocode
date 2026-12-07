/*
 * XREFs of ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@PEA_N@Z
 * Callers:
 *     ?CalculateValueWorker@CConditionalExpression@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?ProcessConditionalExpression@CConditionalExpression@@SAJPEAV1@PEAVCExpressionValueStack@@W4OutputCoordinate@@PEA_NPEAM@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callees:
 *     ?CalculateConditionValue@CConditionalExpression@@AEAAJIPEAVCExpressionValueStack@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CConditionalExpression::IsAnyConditionSatisfied(
        CConditionalExpression *this,
        struct CExpressionValueStack *a2,
        bool *a3)
{
  int v6; // ecx
  unsigned __int32 v7; // ebp
  int v8; // eax
  bool v9; // r14
  unsigned __int64 v10; // r15
  unsigned __int64 i; // rsi
  signed __int32 v12; // eax
  bool v14; // [rsp+60h] [rbp+8h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = *((_DWORD *)this + 71);
  v7 = 0;
  v8 = *((_DWORD *)this + 87);
  v9 = 1;
  if ( v8 == v6 )
  {
    v10 = (__int64)(*((_QWORD *)this + 40) - *((_QWORD *)this + 39)) >> 3;
    if ( (__int64)(*((_QWORD *)this + 37) - *((_QWORD *)this + 36)) >> 3 < v10 )
    {
      v10 = (__int64)(*((_QWORD *)this + 37) - *((_QWORD *)this + 36)) >> 3;
    }
    for ( i = 0LL; i < v10; ++i )
    {
      v14 = 0;
      v12 = CConditionalExpression::CalculateConditionValue(this, i, a2, &v14);
      v7 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x226u, 0LL);
        return v7;
      }
      if ( v14 )
      {
        *((_DWORD *)this + 87) = i;
        break;
      }
    }
    v6 = *((_DWORD *)this + 71);
    v8 = *((_DWORD *)this + 87);
    if ( v8 == v6 )
    {
      v8 = *((_DWORD *)this + 70);
      *((_DWORD *)this + 87) = v8;
    }
  }
  if ( a3 )
  {
    if ( (v8 == *((_DWORD *)this + 70) || v8 == v6) && !*((_QWORD *)this + 42) )
    {
      v9 = 0;
    }
    *a3 = v9;
  }
  return v7;
}
