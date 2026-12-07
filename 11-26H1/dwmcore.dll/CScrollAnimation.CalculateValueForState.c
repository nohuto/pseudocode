/*
 * XREFs of ?CalculateValueForState@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@W4ScrollState@@PEAM@Z
 * Callers:
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?CalculateInContactValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@PEAM@Z
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@PEAM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CScrollAnimation::CalculateValueForState(
        CScrollAnimation *a1,
        struct CExpressionValueStack *a2,
        int a3,
        float *a4)
{
  int v4; // r8d
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v8; // eax

  v4 = a3 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v8 = CScrollAnimation::CalculateInertiaValue(a1, a2, a4);
      v6 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x149u, 0LL);
        return v6;
      }
    }
    else
    {
      *a4 = 0.0;
    }
  }
  else
  {
    v5 = CScrollAnimation::CalculateInContactValue(a1, a2, a4);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x140u, 0LL);
      return v6;
    }
  }
  return 0;
}
