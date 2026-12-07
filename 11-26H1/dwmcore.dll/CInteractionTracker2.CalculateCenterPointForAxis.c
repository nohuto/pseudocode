/*
 * XREFs of ?CalculateCenterPointForAxis@CInteractionTracker2@@AEAAJPEAVCExpressionValueStack@@W4ScrollState@@W4ScrollAxis@@PEAM@Z
 * Callers:
 *     ?UpdateCenterPointForState@CInteractionTracker2@@UEAAJPEAVCExpressionValueStack@@W4ScrollState@@@Z
 * Callees:
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetSourceCenterpointModifierForActiveManipulation@InteractionSourceManager@@QEBAPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessConditionalExpression@CConditionalExpression@@SAJPEAV1@PEAVCExpressionValueStack@@W4OutputCoordinate@@PEA_NPEAM@Z
 *     ?WasInertiaStartedByImpulse@CScrollAnimation@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker2::CalculateCenterPointForAxis(
        __int64 a1,
        struct CExpressionValueStack *a2,
        unsigned int a3,
        unsigned int a4,
        float *a5)
{
  float *v5; // rdi
  CConditionalExpression *v7; // r10
  __int64 SourceCenterpointModifierForActiveManipulation; // rax
  signed __int32 v12; // eax
  unsigned __int32 v13; // ebp
  CScrollAnimation *v14; // rcx
  float v15; // xmm0_4
  InteractionSourceManager *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD v20[10]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  bool v22; // [rsp+70h] [rbp+18h] BYREF

  v5 = a5;
  v7 = 0LL;
  if ( a3 == 1 )
  {
    SourceCenterpointModifierForActiveManipulation = InteractionSourceManager::GetSourceCenterpointModifierForActiveManipulation(
                                                       (InteractionSourceManager *)(a1 + 528),
                                                       a4);
  }
  else
  {
    if ( a3 != 2 )
    {
      goto LABEL_6;
    }
    SourceCenterpointModifierForActiveManipulation = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 528LL))(
                                                       a1,
                                                       a4);
  }
  v7 = (CConditionalExpression *)SourceCenterpointModifierForActiveManipulation;
LABEL_6:
  v22 = 0;
  if ( !v7 )
  {
    goto LABEL_10;
  }
  v12 = CConditionalExpression::ProcessConditionalExpression(v7, a2, a4 != 2, &v22, v5);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( v22 )
    {
      return 0;
    }
LABEL_10:
    if ( a3 == 2 )
    {
      v14 = *(CScrollAnimation **)(a1 + 648);
      if ( v14 && CScrollAnimation::WasInertiaStartedByImpulse(v14) )
      {
        if ( a4 )
        {
          if ( a4 != 1 )
          {
            ModuleFailFastForHRESULT(0x80004005, retaddr);
          }
          v15 = *(float *)(a1 + 824);
        }
        else
        {
          v15 = *(float *)(a1 + 820);
        }
        goto LABEL_26;
      }
    }
    else if ( a3 == 1 && InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(a1 + 528)) )
    {
      InteractionSourceManager::GetActiveManipulationCenterpoint(v16, (__int64)v20, v17, v18);
      if ( a4 )
      {
        if ( a4 != 1 )
        {
          ModuleFailFastForHRESULT(0x80004005, retaddr);
        }
        v15 = *(float *)&v20[1];
      }
      else
      {
        v15 = *(float *)v20;
      }
      goto LABEL_26;
    }
    v15 = (*(float (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 344LL))(a1, a3, a4);
LABEL_26:
    *v5 = v15;
    return 0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1635u, 0LL);
  return v13;
}
