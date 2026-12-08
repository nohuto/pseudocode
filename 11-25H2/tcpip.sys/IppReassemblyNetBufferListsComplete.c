/*
 * XREFs of IppReassemblyNetBufferListsComplete
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteReassembly
 *     NetioRestoreNetBufferList
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1)
{
  _NET_BUFFER_LIST *Alignment; // rdi
  _NET_BUFFER_LIST *v2; // rsi
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    Alignment = (_NET_BUFFER_LIST *)a1;
    v2 = (_NET_BUFFER_LIST *)a1;
    do
    {
      Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
      v3 = v2->ProtocolReserved[3];
      NetioRestoreNetBufferList(v2);
      IppDeleteReassembly(v3);
      result = NetioFreeNetBufferAndNetBufferList((__int64)v2, 0LL);
      v2 = Alignment;
    }
    while ( Alignment );
  }
  return result;
}
