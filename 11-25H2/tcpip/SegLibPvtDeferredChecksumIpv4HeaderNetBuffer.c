/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1401B5B48
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1400C61E0 (SegLibDeferredChecksumPacket.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x1400C6320 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1400C68D4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtReduceMdlChain @ 0x140113434 (SegLibPvtReduceMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int v5; // ebx
  int v7; // r8d
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 result; // rax
  unsigned int v12; // r9d
  struct _MDL *v13; // r8
  __int64 v14; // [rsp+28h] [rbp-30h]
  struct _MDL *v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF

  v5 = a3;
  v7 = a3 + *(_DWORD *)(a2 + 16);
  v15 = *(struct _MDL **)(a2 + 8);
  v16 = v7;
  SegLibPvtReduceMdlChain((__int64 **)&v15, &v16);
  LOBYTE(v9) = 1;
  BLFlushBatchOpContextEx(a1, 0LL, v9);
  v10 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v5 + v10 > *(_DWORD *)(a2 + 24) )
    return 2147483653LL;
  v12 = v16;
  v13 = v15;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0, v13, v12, v10, v14, (__int16 *)(a4 + 10));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
