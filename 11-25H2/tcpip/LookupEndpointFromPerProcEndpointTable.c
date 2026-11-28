/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x140125284
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x1400603A0 (InetLookupPortEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 * Callees:
 *     ComputePerProcHash @ 0x14012533C (ComputePerProcHash.c)
 */

__int64 __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int64 a2, _LIST_ENTRY *a3, unsigned int a4)
{
  __int64 v5; // rbx
  __int16 v8; // si
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v8 = a2;
  v9 = ComputePerProcHash(a4, a2, a3);
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(v10, v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), &Context) )
  {
    v13 = i - 1;
    if ( WORD1(i[1].Linkage.Flink) == a4 && HIWORD(v13[2].Linkage.Flink) == v8 && v13[2].Linkage.Blink == a3 )
      return (unsigned __int64)v13 | 1;
  }
  return v5;
}
