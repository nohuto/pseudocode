/*
 * XREFs of KiDispatchPassiveInterrupts
 * Callers:
 *     KiScanInterruptObjectList
 * Callees:
 *     IoProcessPassiveInterrupts
 *     KiForceIdleInterruptNotify
 */

void __fastcall KiDispatchPassiveInterrupts(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 88) - 48) <= 0x9F )
  {
    KiForceIdleInterruptNotify();
  }
  IoProcessPassiveInterrupts(*(_DWORD *)(a1 + 88));
}
