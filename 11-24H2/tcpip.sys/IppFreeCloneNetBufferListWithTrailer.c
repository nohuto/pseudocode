/*
 * XREFs of IppFreeCloneNetBufferListWithTrailer
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer
 */

__int64 __fastcall IppFreeCloneNetBufferListWithTrailer(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  _NET_BUFFER *Alignment; // rbx
  _NET_BUFFER *i; // rsi
  MDL **p_MdlChain; // r14
  __int64 MdlChain; // rcx
  MDL *v10; // rdx
  MDL *v11; // r8
  MDL *v12; // rax
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    v5 = (__int64)a1;
    do
    {
      v4 = (_QWORD *)*v4;
      Alignment = *(_NET_BUFFER **)(v5 + 88);
      for ( i = *(_NET_BUFFER **)(v5 + 8); i != Alignment; i = (_NET_BUFFER *)i->Link.Alignment )
      {
        NetioRestoreNetBuffer(i);
        p_MdlChain = &i->MdlChain;
        MdlChain = (__int64)i->MdlChain;
        v10 = *(MDL **)MdlChain;
        if ( *(_QWORD *)MdlChain )
        {
          v11 = i->MdlChain;
          do
          {
            v12 = v10;
            MdlChain = (__int64)v10;
            v10 = v10->Next;
            p_MdlChain = &v11->Next;
            v11 = v12;
          }
          while ( v10 );
        }
        i->DataLength -= *(_DWORD *)(MdlChain + 40);
        NetioFreeMdl(MdlChain);
        *p_MdlChain = 0LL;
      }
      while ( Alignment )
      {
        NetioRestoreNetBuffer(Alignment);
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      LOBYTE(a2) = a3;
      result = NetioFreeCloneNetBufferList(v5, a2);
      v5 = (__int64)v4;
    }
    while ( v4 );
  }
  return result;
}
