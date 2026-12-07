/*
 * XREFs of TcpListenerAddPendingConnection
 * Callers:
 *     TcpInspectConnectionOnListener
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpListenerAddPendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  unsigned int v3; // ebx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rax

  v3 = 0;
  Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'CPcT');
  if ( Pool2 )
  {
    Pool2[1].Linkage.Flink = (_LIST_ENTRY *)a2;
    LODWORD(Pool2[1].Linkage.Blink) = a3;
    Pool2->Signature = a2;
    RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 232), Pool2, a2, 0LL);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
