/*
 * XREFs of KiGetTrapFrameMode
 * Callers:
 *     KiSwInterruptDispatch
 * Callees:
 *     <none>
 */

char __fastcall KiGetTrapFrameMode(__int64 a1)
{
  return *(_BYTE *)(a1 + 368) & 1;
}
