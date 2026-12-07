/*
 * XREFs of ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 * Callers:
 *     ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInertiaValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callees:
 *     ?CalculateCenterPointForAxis@CInteractionTracker@@AEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@W4ScrollAxis@@PEAM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker::UpdateCenterPointForState(
        float *a1,
        struct CExpressionValueStack *a2,
        __int64 a3,
        int a4)
{
  float *v8; // rsi
  _QWORD *v9; // r15
  _QWORD *v10; // r14
  signed __int32 v11; // eax
  unsigned __int32 v12; // edi
  signed __int32 v13; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( a4 == 1 )
  {
    v8 = a1 + 41;
    v10 = a1 + 41;
    v9 = a1 + 43;
  }
  else
  {
    if ( a4 != 2 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v8 = a1 + 43;
    v9 = a1 + 43;
    v10 = a1 + 41;
  }
  v11 = CInteractionTracker::CalculateCenterPointForAxis(a1, a2, a3, a4, 0, v8);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1729u, 0LL);
  }
  else
  {
    v13 = CInteractionTracker::CalculateCenterPointForAxis(a1, a2, a3, a4, 1u, v8 + 1);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x172Bu, 0LL);
    }
    else if ( a4 == 1 )
    {
      *v9 = *v10;
    }
  }
  return v12;
}
