/*
 * XREFs of ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 * Callers:
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callees:
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 *     ?GetInputQueueType@CInteraction@@QEBA?AW4CompositionInputQueueType@@W4InputType@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     _CManipulationContext::OnVisualPropertyChange_::_15_::_lambda_1_::operator()
 */

void __fastcall CManipulationContext::OnVisualPropertyChange(struct CVisual *a1, struct CDesktopTree *this)
{
  struct CInteraction *InteractionInternal; // rax
  CInteraction *v5; // rdi
  char *v6; // rbx
  struct CVisual *VisualNoRef; // rbx
  struct CInteraction *v8; // rax
  char v9; // r10
  int InputQueueType; // eax
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int128 v15; // xmm1
  CInteraction **v16[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  char v19; // [rsp+A0h] [rbp+40h] BYREF
  struct CInteraction *v20; // [rsp+A8h] [rbp+48h] BYREF

  InteractionInternal = CVisual::GetInteractionInternal(a1);
  v5 = InteractionInternal;
  if ( InteractionInternal )
  {
    v6 = (char *)InteractionInternal + 128;
    if ( (int)CVisualTree::EnsureVisualTransform((CVisual **)this, a1) < 0 )
    {
      *(_QWORD *)(v6 + 60) = 1065353216LL;
      *(_QWORD *)v6 = 1065353216LL;
      *((_QWORD *)v6 + 1) = 0LL;
      *((_DWORD *)v6 + 4) = 0;
      *(_QWORD *)(v6 + 20) = 1065353216LL;
      *(_QWORD *)(v6 + 28) = 0LL;
      *((_DWORD *)v6 + 9) = 0;
      *((_QWORD *)v6 + 5) = 1065353216LL;
      *((_QWORD *)v6 + 6) = 0LL;
      *((_DWORD *)v6 + 14) = 0;
      v6[65] &= 0xE9u;
      v6[65] |= 0x29u;
      v6[64] = -86;
    }
    else
    {
      CVisual::GetWorldTransform(a1, this, (struct CMILMatrix *)v6, 0LL, 0LL);
    }
    v17 = 0LL;
    v18 = 0LL;
    VisualNoRef = CInteraction::GetVisualNoRef(v5);
    v19 = 0;
    do
    {
      if ( !VisualNoRef )
      {
        break;
      }
      v8 = CVisual::GetInteractionInternal(VisualNoRef);
      v20 = v8;
      if ( v8 )
      {
        v19 = 1;
        v16[0] = &v20;
        v16[1] = (CInteraction **)&v19;
        InputQueueType = CInteraction::GetInputQueueType((__int64)v8, 5);
        CManipulationContext::OnVisualPropertyChange_::_15_::_lambda_1_::operator()(v16, &v17, InputQueueType);
        v11 = 0;
        v12 = *((_QWORD *)v20 + 14);
        if ( v12 )
        {
          v11 = *(_DWORD *)(v12 + 80);
        }
        CManipulationContext::OnVisualPropertyChange_::_15_::_lambda_1_::operator()(v16, (_QWORD *)&v17 + 1, v11);
        v13 = CInteraction::GetInputQueueType((__int64)v20, 4);
        CManipulationContext::OnVisualPropertyChange_::_15_::_lambda_1_::operator()(v16, (_QWORD *)&v18 + 1, v13);
        v14 = CInteraction::GetInputQueueType((__int64)v20, 2);
        CManipulationContext::OnVisualPropertyChange_::_15_::_lambda_1_::operator()(v16, &v18, v14);
        v9 = v19;
      }
      VisualNoRef = (struct CVisual *)*((_QWORD *)VisualNoRef + 11);
    }
    while ( !v9 );
    v15 = v18;
    *((_OWORD *)v5 + 5) = v17;
    *((_OWORD *)v5 + 6) = v15;
  }
}
