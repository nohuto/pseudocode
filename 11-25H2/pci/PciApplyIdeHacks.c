/*
 * XREFs of PciApplyIdeHacks @ 0x14005F5E0
 * Callers:
 *     PciApplyInitialHacks @ 0x14007F1E4 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x14002BD34 (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1400563C4 (PciSlotPresentInParentMethod.c)
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 40) == 4165 && (result = 33, *(_WORD *)(a1 + 42) == 0xC621) )
  {
    *(_BYTE *)(a1 + 47) &= 0xFAu;
  }
  else
  {
    if ( *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && !_bittest64((const signed __int64 *)(a1 + 1712), 0x23u) )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x40uLL);
  }
  return result;
}
