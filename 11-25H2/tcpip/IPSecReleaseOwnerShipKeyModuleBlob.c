/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x14013348C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x140134C78 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x14018B82C (IPSecDetermineSaMatchInbound.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecFreeIPsecId @ 0x14027C248 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027C4AC (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecReleaseOwnerShipKeyModuleBlob(PVOID **a1)
{
  PVOID *v1; // rbx
  __int64 result; // rax
  PVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = v1;
  if ( v1 )
  {
    WfpNamedPoolFree(0x626D6B49u, v1 + 1);
    WfpNamedPoolFree(0x626D6B49u, v1 + 3);
    result = WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v4);
    *a1 = 0LL;
  }
  return result;
}
