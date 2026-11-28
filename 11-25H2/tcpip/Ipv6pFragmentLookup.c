/*
 * XREFs of Ipv6pFragmentLookup @ 0x1400EFA74
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1400EFCE0 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv6pFragmentLookup(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3, KIRQL *a4)
{
  int v7; // ebp
  unsigned int v8; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  Context.Signature = 0LL;
  v7 = a2;
  v8 = IppReassemblyHashKey(a1->Flink, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc(&qword_140226AF0);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable(&HashTable, v8, &Context);
        ;
        result = RtlGetNextEntryHashTable(&HashTable, &Context) )
  {
    v10 = result;
    if ( !result )
      break;
    if ( result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == v7
      && result[6].Signature == a3[2]
      && result[6].Linkage.Blink == (_LIST_ENTRY *)a3[1]
      && result[7].Linkage.Blink == (_LIST_ENTRY *)a3[4]
      && result[7].Linkage.Flink == (_LIST_ENTRY *)a3[3] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&result[2]);
      if ( HIDWORD(v10[2].Signature) != 1 )
      {
        KeReleaseSpinLockFromDpcLevel(&qword_140226AF0);
        return v10;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v10[2]);
    }
  }
  return result;
}
