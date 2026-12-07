/*
 * XREFs of TcpGetReceiveDatagramKey
 * Callers:
 *     TcpReceive
 * Callees:
 *     TcpEncodeIpHash
 */

__int64 __fastcall TcpGetReceiveDatagramKey(__int64 a1, _QWORD *a2, __int16 a3, __int16 a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // ebx
  __int16 v16[12]; // [rsp+20h] [rbp-18h] BYREF
  __int16 v17; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2[1];
  v6 = *(_DWORD *)(v5 + 216);
  if ( (_BYTE)v6 == 1 )
  {
    if ( (v6 & 0x1200) != 0 )
    {
      v14 = *(_DWORD *)(v5 + 208);
      return v14 | 0x80000000LL;
    }
    if ( (v6 & 0x500) != 0 )
    {
      v14 = TcpEncodeIpHash(*(_DWORD *)(v5 + 208), a4, a3, a1);
      return v14 | 0x80000000LL;
    }
  }
  v7 = a2[3];
  v8 = a2[4];
  v16[0] = a3;
  v17 = a4;
  v9 = *(_QWORD *)(v8 + 48);
  if ( !v9 )
  {
    LODWORD(v9) = RtlComputeToeplitzHash(
                    (__int64)&TcpToeplitzHashContext,
                    **(_QWORD **)(v8 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
  }
  v10 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v11 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v7, v10, 0LL) ^ v9;
    v12 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v17, 2LL, 32LL);
    v13 = 34LL;
  }
  else
  {
    v11 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v7, v10, 0LL) ^ v9;
    v12 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v17, 2LL, 8LL);
    v13 = 10LL;
  }
  v14 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v16, 2LL, v13) ^ v12 ^ v11;
  return v14 | 0x80000000LL;
}
