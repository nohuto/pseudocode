/*
 * XREFs of IppPersistNetworkTable @ 0x14010B238
 * Callers:
 *     IppLocalityTimeout @ 0x140044DAC (IppLocalityTimeout.c)
 *     IppUpdateNetworkStateWorker @ 0x14010B900 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x14017F260 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B6A4 (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  __int64 Signature_low; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D8C8);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_14022D8C0 )
  {
    RtlInitEnumerationHashTable(&stru_14022D898, &Enumerator);
    while ( 1 )
    {
      v2 = RtlEnumerateEntryHashTable(&stru_14022D898, &Enumerator);
      if ( !v2 )
        break;
      if ( BYTE4(v2[1].Signature) )
      {
        Signature_low = LODWORD(v2[1].Signature);
        Linkage = v2[1].Linkage;
        ((void (__fastcall *)(LIST_ENTRY *, __int64, _QWORD, __int64))IppDeferNetworkStateUpdateProcessing)(
          &Linkage,
          Signature_low,
          0LL,
          1LL);
      }
    }
    RtlEndEnumerationHashTable(&stru_14022D898, &Enumerator);
  }
  KeReleaseSpinLock(&qword_14022D8C8, v0);
}
