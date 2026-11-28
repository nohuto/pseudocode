/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1400FC500
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1400FC328 (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1400FFE50 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x14011E4BC (RtlStringCbLengthW.c)
 *     FlpInitializeWolPattern @ 0x14011E734 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, unsigned __int16 a2, unsigned int *a3, _QWORD *a4)
{
  int v6; // r15d
  unsigned int v7; // r14d
  _WORD *Memory; // rsi
  NTSTATUS v9; // ebx
  const wchar_t *v10; // rdi
  size_t v11; // r8
  int v12; // r9d
  __int64 v13; // rbx
  int v14; // r8d
  ULONG v15; // edi
  _BYTE *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int *v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  v21 = 0LL;
  pcbLength = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v6 = a2;
  v7 = *((unsigned __int8 *)&unk_140229D52 + 18 * (a2 & 1)) + *(unsigned __int8 *)(a1 + 1160) + 20;
  Memory = (_WORD *)FlpAllocateMemory((((v7 + 31) >> 3) & 0x1FFFFFFC) + v7 + 196);
  if ( Memory )
  {
    v10 = L"TCP V4 Packet";
    if ( v6 != 2 )
      v10 = L"TCP V6 Packet";
    v9 = RtlStringCbLengthW(v10, 0x82uLL, &pcbLength);
    if ( v9 < 0 )
    {
      ExFreePoolWithTag(Memory, 0);
    }
    else
    {
      FlpInitializeWolPattern(Memory, v7, &BitMapHeader, &v21);
      v11 = pcbLength;
      Memory[8] = pcbLength;
      memmove(Memory + 9, v10, v11);
      v13 = v21;
      v14 = 2048;
      if ( v6 != 2 )
        LOWORD(v14) = -31011;
      v15 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 312),
              *(unsigned __int8 *)(a1 + 1160),
              v14,
              v12,
              a1 + 1464,
              &BitMapHeader,
              v21);
      v16 = (_BYTE *)(v15 + v13);
      if ( v6 == 2 )
      {
        *v16 = 69;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[9] = 6;
        RtlSetBits(&BitMapHeader, v15 + 9, 1u);
        v17 = 33;
        v18 = 33LL;
      }
      else
      {
        *(_DWORD *)v16 = 96;
        RtlSetBits(&BitMapHeader, v15, 1u);
        v16[6] = 6;
        RtlSetBits(&BitMapHeader, v15 + 6, 1u);
        v18 = 53LL;
        v17 = 53;
      }
      v16[v18] = 2;
      RtlSetBits(&BitMapHeader, v17 + v15, 1u);
      v19 = v24;
      v9 = 0;
      *a4 = Memory;
      *v19 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
