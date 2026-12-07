/*
 * XREFs of TcpGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     memset
 */

__int64 __fastcall TcpGetAllGlobalParameters(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ecx
  unsigned __int16 v5; // dx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 MaximumProcessorCount; // rbp
  _DWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 )
    {
      return 3221225474LL;
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  v5 = **(_WORD **)(a1 + 16);
  if ( v5 != 2 && v5 != 23 )
  {
    return 3221225485LL;
  }
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v5);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 48) >= 0x30u )
  {
    v8 = *(_QWORD *)(a1 + 40);
    v9 = byte_140229E74 == 0;
    *(_DWORD *)(a1 + 48) = 48;
    *(_OWORD *)v8 = *(_OWORD *)(v6 + 156);
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v6 + 172);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v6 + 188);
    *(_BYTE *)(v8 + 5) = v9;
  }
  if ( *(_DWORD *)(a1 + 80) >= 0x14u )
  {
    v10 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 20;
    *(_OWORD *)v10 = *(_OWORD *)(v6 + 136);
    *(_DWORD *)(v10 + 16) = *(_DWORD *)(v6 + 152);
  }
  if ( *(_DWORD *)(a1 + 64) >= 0x68u )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( KeGetCurrentIrql() )
    {
      v2 = -1073741811;
    }
    else
    {
      *(_DWORD *)(a1 + 64) = 104;
      v12 = *(_DWORD **)(a1 + 56);
      memset(v12, 0, 0x68uLL);
      v12[13] = TcpListenerCount;
      if ( (_DWORD)MaximumProcessorCount )
      {
        v13 = 0LL;
        v14 = MaximumProcessorCount;
        do
        {
          v15 = *(_DWORD *)(v13 + *(_QWORD *)(v7 + 128));
          v13 += 192LL;
          *v12 += v15;
          v12[1] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 188);
          v12[2] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 184);
          v12[3] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 180);
          v12[4] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 176);
          *((_QWORD *)v12 + 3) += *(_QWORD *)(*(_QWORD *)(v7 + 128) + v13 - 152);
          v12[5] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 172);
          *((_QWORD *)v12 + 4) += *(_QWORD *)(*(_QWORD *)(v7 + 128) + v13 - 136);
          v12[11] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 124);
          v12[10] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 128);
          v12[12] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 120);
          v12[13] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 116);
          v12[20] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 88);
          v12[21] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 84);
          v12[22] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 80);
          v12[23] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 76);
          v12[24] += *(_DWORD *)(*(_QWORD *)(v7 + 128) + v13 - 72);
          --v14;
        }
        while ( v14 );
      }
    }
  }
  InetDereferenceAf(v7);
  return v2;
}
