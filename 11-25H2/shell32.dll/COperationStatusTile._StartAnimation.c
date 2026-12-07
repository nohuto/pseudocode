/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  int started; // edi
  __int16 v5; // bp
  __int64 i; // rcx
  __int64 Parent; // rax
  __int64 v8; // rdi
  struct DirectUI::ScrollViewer *v9; // rax
  char v11; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold(a1, a2);
  if ( started >= 0 )
  {
    v5 = StrToID((__int64)L"eltScroll");
    for ( i = *(_QWORD *)(a1 + 152); ; i = v8 )
    {
      Parent = DirectUI::Element::GetParent(i);
      v8 = Parent;
      if ( !Parent || (unsigned __int16)DirectUI::Element::GetID(Parent) == v5 )
      {
        break;
      }
    }
    v9 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>(v8);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v11, v9);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 520) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 216));
    }
    CScrollBarFlickerRemover::UpdateScrollBar((CScrollBarFlickerRemover *)&v11);
  }
  return (unsigned int)started;
}
