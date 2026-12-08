/*
 * XREFs of RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount
 * Callers:
 *     FlpCompleteNdisNetBufferListChain
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpReturnNetBufferListChain
 * Callees:
 *     <none>
 */

__int64 __fastcall RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount(PNET_BUFFER_LIST a1)
{
  unsigned int i; // r8d
  char *v2; // r10
  int v3; // r9d
  _NET_BUFFER_LIST *Alignment; // rsi
  unsigned __int16 v6; // r11
  int v7; // eax
  NET_BUFFER *FirstNetBuffer; // rdx
  unsigned __int16 *v9; // rbp
  unsigned __int16 *v10; // rbx
  MDL *CurrentMdl; // rdi
  unsigned __int16 v12; // r11
  MDL *v13; // rdx
  _NET_BUFFER_LIST **v14; // rax

  for ( i = 0; a1; i += v3 )
  {
    v2 = (char *)a1->NdisReserved[0];
    if ( v2 )
    {
      Alignment = (_NET_BUFFER_LIST *)a1->Link.Alignment;
      if ( *((_UNKNOWN **)v2 + 8) == &TcpipGlobalTriageBlock )
      {
        v6 = (unsigned __int16)a1->NetBufferListInfo[22];
        if ( v6 )
        {
          a1->NetBufferListInfo[22] = 0LL;
          a1->NetBufferListInfo[23] = 0LL;
        }
        else
        {
          v6 = (unsigned __int16)a1->NetBufferListInfo[17];
          a1->NetBufferListInfo[17] = 0LL;
        }
        v7 = (int)a1->NetBufferListInfo[0];
        if ( (v7 & 0x80u) != 0 )
        {
          LODWORD(a1->NetBufferListInfo[0]) = v7 & 0xFFFFFF7F;
        }
        FirstNetBuffer = a1->FirstNetBuffer;
        v9 = (unsigned __int16 *)(v2 + 74);
        a1->NdisReserved[0] = 0LL;
        v10 = (unsigned __int16 *)(v2 + 72);
        a1->Link.Alignment = (ULONGLONG)v2;
        CurrentMdl = FirstNetBuffer->CurrentMdl;
        v3 = v6;
        v12 = v6 - 1;
        CurrentMdl->ByteCount += *((unsigned __int16 *)v2 + 37);
        FirstNetBuffer->DataLength -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL) + 40LL) * v12;
        do
        {
          --v12;
          v13 = *(MDL **)(*((_QWORD *)v2 + 1) + 8LL);
          v13->ByteCount += *v9 + *v10;
          v13->ByteOffset -= *v10;
          v13->MappedSystemVa = (char *)v13->MappedSystemVa - *v10;
          v14 = (_NET_BUFFER_LIST **)v2;
          CurrentMdl->Next = 0LL;
          CurrentMdl = v13;
          v2 = *(char **)v2;
        }
        while ( v2 );
        if ( v12 )
        {
          __int2c();
        }
        *v14 = Alignment;
        a1 = Alignment;
      }
      else
      {
        v3 = 1;
        a1 = (PNET_BUFFER_LIST)a1->Link.Alignment;
      }
    }
    else
    {
      a1 = (PNET_BUFFER_LIST)a1->Link.Alignment;
      v3 = 1;
    }
  }
  return i;
}
