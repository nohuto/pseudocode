/*
 * XREFs of KiSynchronizeAddressPolicyTarget
 * Callers:
 *     KeSynchronizeAddressPolicy
 * Callees:
 *     KiSetAddressPolicy
 */

int KiSynchronizeAddressPolicyTarget()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcState.Process->AddressPolicy == 1 )
  {
    LODWORD(CurrentThread) = KeGetPcr()->Prcb.ShadowFlags;
    if ( ((unsigned __int8)CurrentThread & 2) == 0 )
    {
      LODWORD(CurrentThread) = (unsigned int)KiSetAddressPolicy(1LL);
    }
  }
  return (int)CurrentThread;
}
