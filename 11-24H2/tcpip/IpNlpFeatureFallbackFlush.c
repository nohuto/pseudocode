/*
 * XREFs of IpNlpFeatureFallbackFlush @ 0x14017F470
 * Callers:
 *     TcpUpdateGlobalExParameters @ 0x14014C0C0 (TcpUpdateGlobalExParameters.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppPersistNetworkTable @ 0x14010AF98 (IppPersistNetworkTable.c)
 */

void __fastcall IpNlpFeatureFallbackFlush(int a1)
{
  KIRQL v1; // bl
  _LIST_ENTRY *Blink; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( !a1 && RoReferenceEx(&dword_14022D900) )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_14022D950 )
    {
      RtlInitEnumerationHashTable(&stru_14022D928, &Enumerator);
      while ( 1 )
      {
        v3 = RtlEnumerateEntryHashTable(&stru_14022D928, &Enumerator);
        if ( !v3 )
          break;
        Blink = v3[3].Linkage.Blink;
        if ( Blink )
        {
          HIDWORD(Blink->Blink) = 0;
          LOBYTE(Blink[1].Flink) &= ~1u;
          LODWORD(Blink->Blink) = 0;
          HIDWORD(Blink->Flink) = 0;
        }
      }
      RtlEndEnumerationHashTable(&stru_14022D928, &Enumerator);
    }
    KeReleaseSpinLock(&qword_14022D958, v1);
    IppPersistNetworkTable();
    IppLocalityDereferenceGlobal();
  }
}
