/*
 * XREFs of ?CalculateValueForState@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@PEAM@Z
 * Callers:
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?CalculateInContactValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CScrollAnimation::CalculateValueForState(
        CScrollAnimation *a1,
        struct CExpressionValueStack *a2,
        __int64 a3,
        int a4,
        float *a5)
{
  int v5; // r9d
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v9; // eax

  v5 = a4 - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      v9 = CScrollAnimation::CalculateInertiaValue(a1, a2, a3, a5);
      v7 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x145u, 0LL);
        return v7;
      }
    }
    else
    {
      *a5 = 0.0;
    }
  }
  else
  {
    v6 = CScrollAnimation::CalculateInContactValue(a1, a2, a3, a5);
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x13Cu, 0LL);
      return v7;
    }
  }
  return 0;
}
