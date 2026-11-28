/*
 * XREFs of IPsecFreeIPsecId @ 0x14027C248
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027C078 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x14027C1F0 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPsecFreeIPsecId(__int64 a1)
{
  __int64 result; // rax

  IPsecOptionalDerefIPsecIdInternal(a1, *(_DWORD *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 16));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
