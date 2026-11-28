/*
 * XREFs of ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1800C26D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadGestureInputProvider::s_InteractionContextOutputCallback(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( this )
    TouchpadGestureInputProvider::_ProcessInteractionContextOutput(this, a2);
}
