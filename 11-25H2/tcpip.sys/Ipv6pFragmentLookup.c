/*
 * XREFs of Ipv6pFragmentLookup
 * Callers:
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppReassemblyHashKey
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv6pFragmentLookup(__int64 *a1, int a2, _QWORD *a3, KIRQL *a4)
{
  unsigned int v8; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  Context.Signature = 0LL;
  v8 = IppReassemblyHashKey(*a1, a2, (__int64)a3);
  *a4 = KeAcquireSpinLockRaiseToDpc(&qword_140226AF0);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable(&HashTable, v8, &Context);
        ;
        result = RtlGetNextEntryHashTable(&HashTable, &Context) )
  {
    v10 = result;
    if ( !result )
    {
      break;
    }
    if ( (__int64 *)result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == a2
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
