/*
 * XREFs of IopDestroyPassiveInterruptBlock
 * Callers:
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 * Callees:
 *     IopDereferencePassiveInterruptBlock
 *     IopFindPassiveInterruptBlock
 */

void __fastcall IopDestroyPassiveInterruptBlock(int a1)
{
  volatile signed __int32 *PassiveInterruptBlock; // rax

  PassiveInterruptBlock = (volatile signed __int32 *)IopFindPassiveInterruptBlock(a1);
  if ( PassiveInterruptBlock )
  {
    _InterlockedDecrement(PassiveInterruptBlock + 48);
    IopDereferencePassiveInterruptBlock((PVOID)PassiveInterruptBlock);
  }
}
