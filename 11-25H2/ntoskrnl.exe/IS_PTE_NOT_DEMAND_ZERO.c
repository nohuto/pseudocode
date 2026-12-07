/*
 * XREFs of IS_PTE_NOT_DEMAND_ZERO
 * Callers:
 *     MiAbandonPrivatePfn
 *     MiActOnPte
 *     MiAllocatePerSessionProtos
 *     MiBuildForkPte
 *     MiDecommitHandlePageFileFormatPte
 *     MiEncodeProtoFill
 *     MiGetClusterPage
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPrefetchJumpVad
 *     MiResolvePrivateZeroFault
 *     MiSetProtectionOnSection
 *     MiUserFault
 *     MmStoreIsVirtualAddressPoisoned
 * Callees:
 *     <none>
 */

__int64 __fastcall IS_PTE_NOT_DEMAND_ZERO(unsigned __int64 a1)
{
  if ( (a1 & 1) != 0 )
  {
    return 1LL;
  }
  if ( qword_140E2DE00 && (a1 & 0x10) == 0 )
  {
    a1 &= ~qword_140E2DE00;
  }
  if ( (a1 & 0x400) != 0 || (a1 & 0x800) != 0 )
  {
    return 1LL;
  }
  else
  {
    return (a1 >> 2) & 1;
  }
}
