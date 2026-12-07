/*
 * XREFs of ?v_OnViewVisibilityChanged@WindowWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 */

void __fastcall WindowWrapper::v_OnViewVisibilityChanged(__int64 a1, __int64 a2, __int64 a3)
{
  WindowReadyState::VisibilityChanged((WindowReadyState *)(a1 + 360), a2, a3);
}
