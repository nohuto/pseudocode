/*
 * XREFs of TcpComputeHashKey
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpMatchControlReceive
 *     TcpMatchReceive
 *     TcpSelectWildcardPort
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeHashKey(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int16 a5, __int16 a6)
{
  __int64 v6; // rbx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int16 v15; // si
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  __int16 v19; // [rsp+40h] [rbp+8h] BYREF
  __int16 v20; // [rsp+58h] [rbp+20h] BYREF

  v20 = a4;
  v6 = *(_QWORD *)(a2 + 48);
  if ( !v6 )
  {
    LODWORD(v6) = RtlComputeToeplitzHash(
                    (__int64)&TcpToeplitzHashContext,
                    **(_QWORD **)(a2 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
  }
  v9 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    v10 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a3, v9, 0LL) ^ v6;
    if ( (_BYTE)a6 )
    {
      v11 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v20, 2LL, 32LL);
      v12 = 34LL;
      goto LABEL_6;
    }
  }
  else
  {
    v10 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a3, v9, 0LL) ^ v6;
    if ( (_BYTE)a6 )
    {
      v11 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v20, 2LL, 8LL);
      v12 = 10LL;
LABEL_6:
      v10 ^= v11;
      v13 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&a5, 2LL, v12);
      return v13 ^ v10 | 0x80000000;
    }
  }
  v15 = *(_WORD *)(a1 + 24);
  v19 = a5;
  v16 = 32LL;
  a6 = v20;
  if ( v15 != 23 )
  {
    v16 = 8LL;
  }
  v17 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&a6, 2LL, v16);
  v18 = 34LL;
  if ( v15 != 23 )
  {
    v18 = 10LL;
  }
  v13 = (v17 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v19, 2LL, v18)) & 0x7FFFFFC0;
  return v13 ^ v10 | 0x80000000;
}
