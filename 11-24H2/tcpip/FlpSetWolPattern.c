/*
 * XREFs of FlpSetWolPattern @ 0x1401006FC
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1400FF010 (FlSetAllWolPatternParameters.c)
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     FlpQueueWolPatternEntryDelete @ 0x140100620 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140100A38 (FlpAddWolPatternEntryToInterface.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  unsigned int v5; // edx
  unsigned __int8 v6; // dl
  int v7; // r15d
  unsigned int v8; // r14d
  __int16 v9; // r12
  __int64 Memory; // rax
  __int64 v11; // r8
  __int64 v12; // r13
  _DWORD *v13; // rbx
  _WORD *v14; // r14
  int v15; // r15d
  unsigned __int8 i; // bl
  int v17; // eax
  int v18; // ebx
  _WORD *v20; // rbx
  _RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-20h] BYREF
  _RTL_BITMAP v22; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+80h] [rbp+40h]

  v2 = *(_QWORD *)(a1 + 40);
  LODWORD(BitMapHeader.Buffer) = 0;
  LODWORD(v22.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  *(_QWORD *)&v22.SizeOfBitMap = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) && *(_DWORD *)(v4 + 1180) != 14
    || (*(_DWORD *)(v4 + 1188) & 0x400) == 0
    || *(_DWORD *)(v4 + 312) )
  {
    return 3221225473LL;
  }
  v5 = *(_DWORD *)(v2 + 156);
  if ( v5 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((char *)v4, v5);
    return 0LL;
  }
  v6 = *(_BYTE *)(v2 + 152);
  if ( v6 > 0x80u )
    return 3221225485LL;
  v7 = (unsigned __int8)(*(_BYTE *)(v4 + 1160) + v6);
  v23 = *(_BYTE *)(v4 + 1160);
  v8 = ((unsigned int)(v7 + 31) >> 3) & 0x1FFFFFFC;
  v9 = AddressFamilyInformation[9 * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1)];
  Memory = FlpAllocateMemory(v8 + v7 + 216);
  v12 = Memory;
  if ( Memory )
  {
    v13 = (_DWORD *)(Memory + 20);
    memset((void *)(Memory + 20), 0, v8 + v7 + 196);
    v13[41] = v8;
    v13[42] = v8 + 196;
    v13[40] = 196;
    v13[43] = v7;
    v13[37] = 0;
    *v13 = 12845696;
    v13[3] = 1;
    v13[2] = 0x10000000;
    RtlInitializeBitMap(&BitMapHeader, v13 + 49, 8 * v8);
    *(_BYTE *)(v12 + 16) = 0;
    *(_DWORD *)(v12 + 24) = 1;
    v14 = (_WORD *)((char *)v13 + v8 + 196);
    v15 = 0;
    *(_DWORD *)(v12 + 168) = *(_DWORD *)(v2 + 156);
    if ( !*(_DWORD *)(v4 + 312) )
    {
      v20 = v14 + 7;
      if ( v23 == 14 )
      {
        v14[6] = v9;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
        v14 += 7;
        v15 = 14;
      }
      else
      {
        v14 += 7;
        v15 = 14;
        if ( v20 )
        {
          v20[2] = 0;
          v20[3] = __ROR2__(v9, 8);
          *(_DWORD *)v20 = 240298;
          RtlSetBits(&BitMapHeader, 0xEu, 8u);
          v14 = v20 + 4;
          v15 = 22;
        }
      }
    }
    memmove(v14, (const void *)(v2 + 24), *(unsigned __int8 *)(v2 + 152));
    RtlInitializeBitMap(&v22, (PULONG)(v2 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v2 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v22.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v15 + i);
    }
    v17 = FlpAddWolPatternEntryToInterface((PVOID)v4);
    v18 = 0;
    if ( v17 != 259 )
      v18 = v17;
    if ( v18 < 0 )
      ExFreePoolWithTag((PVOID)v12, 0);
    return (unsigned int)v18;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v11,
        L"WOL pattern (FLNG)");
    return 3221225626LL;
  }
}
