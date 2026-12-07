/*
 * XREFs of MmSetPageProtection
 * Callers:
 *     HvpProtectBinPartial
 *     KeWriteProtectProcessorState
 *     KiAllocateProcessorStacks
 *     KiFreeProcessorStacks
 *     sub_14051C490
 *     sub_140BFA610
 *     VslpIumPhase0Initialize
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiMakeProtectionMask
 *     MiSetPageProtection
 */

char __fastcall MmSetPageProtection(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned int ProtectionMask; // eax

  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(a1) )
  {
    return 0;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  if ( ProtectionMask > 7 || (ProtectionMask & 5) == 5 || (ProtectionMask & 2) != 0 && (MiFlags & 0x8000) != 0 )
  {
    return 0;
  }
  MiSetPageProtection(a1, a2, ProtectionMask);
  return 1;
}
