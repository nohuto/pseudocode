/*
 * XREFs of ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 * Callers:
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnInteractionUpdate@CManipulationManager@@IEAAXXZ
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callees:
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 */

void __fastcall CManipulationContext::OnVisualPropertyChange(struct CVisual *a1, struct CDesktopTree *a2)
{
  struct CInteraction *InteractionInternal; // rax
  CVisual *v3; // r10
  const struct CVisualTree *v4; // r11
  CInteraction *v5; // rbx
  _QWORD *InputHandle; // r15
  _QWORD *v7; // rbp
  _QWORD *v8; // rsi
  _QWORD *v9; // r14
  struct CVisual *VisualNoRef; // rdi
  struct CInteraction *v11; // rax
  char v12; // r10
  CInteraction *v13; // r11
  _DWORD *v14; // rdx
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  __int128 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h]

  InteractionInternal = CVisual::GetInteractionInternal(a1);
  v5 = InteractionInternal;
  if ( InteractionInternal )
  {
    CVisual::TryGetWorldTransformForInteraction(v3, v4, (struct CInteraction *)((char *)InteractionInternal + 128));
    InputHandle = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    VisualNoRef = CInteraction::GetVisualNoRef(v5);
    do
    {
      if ( !VisualNoRef )
      {
        break;
      }
      v11 = CVisual::GetInteractionInternal(VisualNoRef);
      v13 = v11;
      if ( v11 )
      {
        v14 = (_DWORD *)*((_QWORD *)v11 + 14);
        v15 = 0;
        v12 = 1;
        if ( v14 )
        {
          v15 = v14[19];
        }
        if ( !InputHandle && (!v15 || (InputHandle = CInteraction::GetInputHandle(v13)) == 0LL) )
        {
          v12 = 0;
        }
        v16 = 0;
        if ( v14 )
        {
          v16 = v14[20];
        }
        if ( !v7 && (!v16 || (v7 = CInteraction::GetInputHandle(v13)) == 0LL) )
        {
          v12 = 0;
        }
        v17 = 0;
        if ( v14 )
        {
          v17 = v14[22];
        }
        if ( !v9 && (!v17 || (v9 = CInteraction::GetInputHandle(v13)) == 0LL) )
        {
          v12 = 0;
        }
        v18 = 0;
        if ( v14 )
        {
          v18 = v14[21];
        }
        if ( !v8 && (!v18 || (v8 = CInteraction::GetInputHandle(v13)) == 0LL) )
        {
          v12 = 0;
        }
      }
      VisualNoRef = (struct CVisual *)*((_QWORD *)VisualNoRef + 11);
    }
    while ( !v12 );
    *((_QWORD *)&v19 + 1) = v7;
    *(_QWORD *)&v19 = InputHandle;
    *(_QWORD *)&v20 = v8;
    *((_QWORD *)&v20 + 1) = v9;
    *((_OWORD *)v5 + 5) = v19;
    *((_OWORD *)v5 + 6) = v20;
  }
}
