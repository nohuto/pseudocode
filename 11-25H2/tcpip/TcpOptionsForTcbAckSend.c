/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1400A3A70
 * Callers:
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbReassemblyClearDsack @ 0x1400A3C64 (TcpTcbReassemblyClearDsack.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _BYTE *v4; // rbx
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v9; // rdx
  _BYTE *v10; // rdi
  unsigned __int8 v11; // bl
  __int64 i; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  char *v15; // r13
  unsigned __int64 v16; // rcx
  unsigned int v17; // ecx

  v4 = (_BYTE *)(a1 + 793);
  v5 = (unsigned __int8)a3;
  v6 = a2 + 20;
  if ( (*(_BYTE *)(a1 + 793) & 4) != 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v14 = MEMORY[0xFFFFF78000000008];
      v15 = (char *)TimerTable + 240 * a4;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v15 + 3) )
      {
        *((_QWORD *)v15 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * a4);
        *((_QWORD *)v15 + 3) = v14;
      }
      v16 = *((_QWORD *)v15 + 2);
      v4 = (_BYTE *)(a1 + 793);
    }
    else
    {
      v16 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v17 = *(_DWORD *)(a1 + 736) + v16 / 0x3E8;
    *(_DWORD *)v6 = 168296705;
    if ( (int)(v17 - *(_DWORD *)(a1 + 740)) < 0 )
      v17 = *(_DWORD *)(a1 + 740);
    else
      *(_DWORD *)(a1 + 740) = v17;
    *(_DWORD *)(v6 + 4) = _byteswap_ulong(v17);
    *(_DWORD *)(v6 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 728));
    v6 += 12LL;
  }
  if ( (*v4 & 1) != 0 && (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 936);
    v10 = (_BYTE *)(v6 + 2);
    v11 = 0;
    if ( *(_DWORD *)(v9 + 48) && v5 >= (__int64)&v10[-a2 + 10] )
    {
      v11 = 1;
      *(_DWORD *)(v6 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
      *(_DWORD *)(v6 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 936) + 44LL) + *(_DWORD *)(*(_QWORD *)(a1 + 936)
                                                                                                  + 48LL));
      TcpTcbReassemblyClearDsack(a1, v9, a3);
    }
    if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v13 = 8LL * v11;
          if ( (__int64)&v10[v13 - a2 + 10] > v5 )
            break;
          *(_DWORD *)&v10[v13 + 2] = _byteswap_ulong(*(_DWORD *)(i + 20));
          *(_DWORD *)&v10[v13 + 6] = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          ++v11;
        }
      }
    }
    if ( v11 )
    {
      *(_WORD *)v6 = 257;
      *v10 = 5;
      *(_BYTE *)(v6 + 3) = 8 * v11 + 2;
    }
  }
}
