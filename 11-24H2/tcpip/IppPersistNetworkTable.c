/*
 * XREFs of IppPersistNetworkTable @ 0x14010AF98
 * Callers:
 *     IppLocalityTimeout @ 0x140044D0C (IppLocalityTimeout.c)
 *     IppUpdateNetworkStateWorker @ 0x14010B660 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackFlush @ 0x14017F470 (IpNlpFeatureFallbackFlush.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 */

void IppPersistNetworkTable()
{
  KIRQL v0; // bl
  __int64 Signature_low; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( dword_14022D950 )
  {
    RtlInitEnumerationHashTable(&stru_14022D928, &Enumerator);
    while ( 1 )
    {
      v2 = RtlEnumerateEntryHashTable(&stru_14022D928, &Enumerator);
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
    RtlEndEnumerationHashTable(&stru_14022D928, &Enumerator);
  }
  KeReleaseSpinLock(&qword_14022D958, v0);
}
