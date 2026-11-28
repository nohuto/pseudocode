/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C8C84
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803BECA0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803BF7C0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803C19D0 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1803C4174 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x180059A44 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1801BD1EC (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1801D1EB8 (-_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802230A0 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C388C (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804C490C (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  int started; // edi
  __int16 v5; // bp
  DirectUI::Element *i; // rcx
  DirectUI::Element *Parent; // rax
  __int64 v8; // rdi
  struct DirectUI::ScrollViewer *v9; // rax
  DirectUI::BaseScrollViewer *v11; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold(a1, a2);
  if ( started >= 0 )
  {
    v5 = StrToID(L"eltScroll");
    for ( i = *(DirectUI::Element **)(a1 + 152); ; i = (DirectUI::Element *)v8 )
    {
      Parent = DirectUI::Element::GetParent(i);
      v8 = (__int64)Parent;
      if ( !Parent || DirectUI::Element::GetID(Parent) == v5 )
        break;
    }
    v9 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(v8);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v11, v9);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 520) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 216));
    }
    CScrollBarFlickerRemover::UpdateScrollBar(&v11);
  }
  return (unsigned int)started;
}
