/*
 * XREFs of IppFragmentGroupNetBufferListsComplete
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList
 */

void __fastcall IppFragmentGroupNetBufferListsComplete(_QWORD *a1, __int64 a2, char a3)
{
  _NET_BUFFER_LIST *Alignment; // rdi
  _NET_BUFFER_LIST *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax

  if ( a1 )
  {
    Alignment = (_NET_BUFFER_LIST *)a1;
    do
    {
      v5 = Alignment;
      Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
      NetioRestoreNetBufferList(v5);
      ExFreePoolWithTag(v5->ProtocolReserved[3], 0);
      if ( v5->NetBufferListInfo[18] )
      {
        v7 = FwppGetvSwitchNblContext((__int64)v5);
        FwppvSwitchFreeVmSwitchNblInfo(v7, (__int64)v5);
      }
      LOBYTE(v6) = a3;
      NetioFreeNetBufferAndNetBufferList((__int64)v5, v6);
    }
    while ( Alignment );
  }
}
