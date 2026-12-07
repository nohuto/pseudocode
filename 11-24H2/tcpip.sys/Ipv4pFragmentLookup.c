/*
 * XREFs of Ipv4pFragmentLookup
 * Callers:
 *     Ipv4pReceiveFragment
 * Callees:
 *     IppReassemblyHashKey
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv4pFragmentLookup(__int64 *a1, int a2, __int64 a3, KIRQL *a4)
{
  __int64 v6; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v6 = *a1;
  v9 = *(_QWORD *)(v6 + 40);
  Context.Signature = 0LL;
  v10 = IppReassemblyHashKey(v6, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 22352));
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 22360), v10, &Context);
        ;
        result = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9 + 22360), &Context) )
  {
    v12 = result;
    if ( !result )
    {
      break;
    }
    if ( (__int64 *)result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == a2
      && HIDWORD(result[6].Linkage.Blink) == *(_DWORD *)(a3 + 12)
      && LODWORD(result[6].Signature) == *(_DWORD *)(a3 + 16) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&result[2]);
      if ( HIDWORD(v12[2].Signature) != 1 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 22352));
        return v12;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[2]);
    }
  }
  return result;
}
