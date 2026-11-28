/*
 * XREFs of IppReassemblyInterfaceCleanup @ 0x14009BD4C
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppRemoveReassembly @ 0x1400474F0 (IppRemoveReassembly.c)
 *     IppDeleteReassembly @ 0x140064EB8 (IppDeleteReassembly.c)
 */

void __fastcall IppReassemblyInterfaceCleanup(_LIST_ENTRY *a1)
{
  _LIST_ENTRY *Blink; // rsi
  __int64 v3; // rsi
  KIRQL v4; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  KSPIN_LOCK *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  Blink = a1->Flink[2].Blink;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = (__int64)&Blink[1397];
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 8), &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 8), &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( v5[2].Linkage.Blink == a1 )
    {
      IppRemoveReassembly(v3, (__int64)v5);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v6[2]);
      v7 = (KSPIN_LOCK *)&v6[2];
      if ( HIDWORD(v6[2].Signature) == 1 )
      {
        v6[2].Linkage.Blink = 0LL;
        HIDWORD(v6[2].Signature) = 2;
        KeReleaseSpinLockFromDpcLevel(v7);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel(v7);
        IppDeleteReassembly(v6);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 8), &Enumerator);
  KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
}
