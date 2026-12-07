/*
 * XREFs of ?SetState@PauseButton@@QEAAJW4PAUSE_BUTTON_STATE@@@Z
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall PauseButton::SetState(__int64 a1, unsigned int a2)
{
  __int64 Int; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue(a1, (__int64)PauseButton::StateProp, 1LL, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
