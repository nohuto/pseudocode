/*
 * XREFs of Ipv4pFragmentLookup @ 0x1400EFCB4
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1400EFDE0 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv4pFragmentLookup(_LIST_ENTRY *a1, __int64 a2, __int64 a3, KIRQL *a4)
{
  _LIST_ENTRY *Flink; // rcx
  int v8; // r15d
  _LIST_ENTRY *Blink; // rdi
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  Flink = a1->Flink;
  v8 = a2;
  Blink = Flink[2].Blink;
  Context.Signature = 0LL;
  v10 = IppReassemblyHashKey(Flink, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Blink[1397]);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1397].Blink, v10, &Context);
        ;
        result = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1397].Blink, &Context) )
  {
    v12 = result;
    if ( !result )
      break;
    if ( result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == v8
      && HIDWORD(result[6].Linkage.Blink) == *(_DWORD *)(a3 + 12)
      && LODWORD(result[6].Signature) == *(_DWORD *)(a3 + 16) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&result[2]);
      if ( HIDWORD(v12[2].Signature) != 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1397]);
        return v12;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[2]);
    }
  }
  return result;
}
