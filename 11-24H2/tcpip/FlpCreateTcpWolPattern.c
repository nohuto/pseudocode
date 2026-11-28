/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1400FF198
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1400FFBB0 (FlpAddEthernetHeaderPatternAndMask.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, int *a3, _QWORD *a4)
{
  __int16 v4; // r12
  unsigned int v6; // r14d
  ULONG v8; // esi
  unsigned int v9; // ebx
  _DWORD *Memory; // rax
  _DWORD *v11; // r15
  __int64 v12; // rbx
  int v13; // r9d
  int v14; // eax
  __int64 v15; // r12
  ULONG v16; // esi
  int v18; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-20h] BYREF
  int v20; // [rsp+B0h] [rbp+48h]

  v4 = *a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v6 = 0;
  v8 = 0;
  v20 = *((unsigned __int8 *)&unk_140229D52 + 18 * (v4 & 1)) + *(unsigned __int8 *)(a1 + 1160) + 20;
  v9 = ((unsigned int)(v20 + 31) >> 3) & 0x1FFFFFFC;
  Memory = (_DWORD *)FlpAllocateMemory(v9 + v20 + 196);
  v11 = Memory;
  if ( Memory )
  {
    memset(Memory, 0, v9 + v20 + 196);
    v11[41] = v9;
    v11[42] = v9 + 196;
    v11[40] = 196;
    v11[43] = v20;
    *v11 = 12845696;
    v11[3] = 1;
    v11[2] = 0x10000000;
    v11[37] = 0;
    RtlInitializeBitMap(&BitMapHeader, v11 + 49, 8 * v9);
    *((_WORD *)v11 + 8) = a2[34];
    v12 = (__int64)v11 + v9 + 196;
    memmove((char *)v11 + 18, a2 + 35, (unsigned __int16)a2[34]);
    if ( !*(_DWORD *)(a1 + 312) )
    {
      v18 = 2048;
      if ( v4 != 2 )
        LOWORD(v18) = -31011;
      v8 = FlpAddEthernetHeaderPatternAndMask(
             0,
             *(unsigned __int8 *)(a1 + 1160),
             v18,
             v13,
             a1 + 1464,
             &BitMapHeader,
             v12);
      v12 += v8;
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)v12 = 69;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v12 + 9) = 6;
      RtlSetBits(&BitMapHeader, v8 + 9, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_DWORD *)(v12 + 12) = *((_DWORD *)a2 + 5);
        RtlSetBits(&BitMapHeader, v8 + 12, 4u);
      }
      *(_DWORD *)(v12 + 16) = *((_DWORD *)a2 + 1);
      RtlSetBits(&BitMapHeader, v8 + 16, 4u);
      v14 = 20;
      v15 = 20LL;
    }
    else
    {
      *(_DWORD *)v12 = 96;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v12 + 6) = 6;
      RtlSetBits(&BitMapHeader, v8 + 6, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_OWORD *)(v12 + 8) = *(_OWORD *)(a2 + 10);
        RtlSetBits(&BitMapHeader, v8 + 8, 0x10u);
      }
      *(_OWORD *)(v12 + 24) = *(_OWORD *)(a2 + 2);
      RtlSetBits(&BitMapHeader, v8 + 24, 0x10u);
      v15 = 40LL;
      v14 = 40;
    }
    v16 = v14 + v8;
    if ( !*((_BYTE *)a2 + 204) )
    {
      *(_WORD *)(v12 + v15) = a2[19];
      RtlSetBits(&BitMapHeader, v16, 2u);
      *(_WORD *)(v12 + v15 + 2) = a2[18];
      RtlSetBits(&BitMapHeader, v16 + 2, 2u);
    }
    *a3 = v20;
    *a4 = v11;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
