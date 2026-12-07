/*
 * XREFs of MiReleaseEnclaveMetadataPage
 * Callers:
 *     MiDeleteEnclavePages
 * Callees:
 *     KeRemoveEnclavePage
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiReturnEnclavePage
 */

__int64 MiReleaseEnclaveMetadataPage()
{
  unsigned __int64 *PteAddress; // rax
  unsigned __int64 v1; // rbx

  KeRemoveEnclavePage(qword_140E37740);
  PteAddress = (unsigned __int64 *)MiGetPteAddress(qword_140E37740);
  qword_140E37740 = 0LL;
  v1 = *PteAddress;
  MiReleasePtes((__int64)&qword_140E377E8, (unsigned __int64)PteAddress, 1u);
  return MiReturnEnclavePage((v1 >> 12) & 0xFFFFFFFFFFLL);
}
