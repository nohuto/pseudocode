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

  KeRemoveEnclavePage(qword_140E37640);
  PteAddress = (unsigned __int64 *)MiGetPteAddress(qword_140E37640);
  qword_140E37640 = 0LL;
  v1 = *PteAddress;
  MiReleasePtes((__int64)&qword_140E376E8, (unsigned __int64)PteAddress, 1u);
  return MiReturnEnclavePage((v1 >> 12) & 0xFFFFFFFFFFLL);
}
