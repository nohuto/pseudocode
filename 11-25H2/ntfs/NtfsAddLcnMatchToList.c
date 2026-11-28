/*
 * XREFs of NtfsAddLcnMatchToList @ 0x1400D3930
 * Callers:
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x14016AB40 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 */

void *__fastcall NtfsAddLcnMatchToList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _UNICODE_STRING *PoolWithTag; // rsi
  WCHAR *v10; // rdi
  __int64 v11; // rax
  int Buffer; // eax
  int v13; // eax
  signed int v14; // eax
  int v15; // ebx
  _WORD *v16; // r12
  __int64 v17; // r14
  unsigned int v18; // r14d
  unsigned int v19; // edi
  PWCH v20; // rbx
  unsigned int MaximumLength; // eax
  WCHAR *v22; // rax
  size_t Length; // r8
  PVOID v24; // rbx
  unsigned int v25; // eax
  void *result; // rax
  char v27; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  v27 = 0;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6646744Eu);
  PoolWithTag->Buffer = (PWCH)PoolWithTag;
  *(_QWORD *)&PoolWithTag->Length = PoolWithTag;
  *(_QWORD *)&PoolWithTag[1].Length = a4;
  LODWORD(PoolWithTag[1].Buffer) = 0;
  RtlInitUnicodeString(PoolWithTag + 2, 0LL);
  v10 = (WCHAR *)(a2 + 8);
  v11 = *(_QWORD *)v10;
  if ( *(WCHAR **)(*(_QWORD *)v10 + 8LL) != v10 )
    __fastfail(3u);
  *(_QWORD *)&PoolWithTag->Length = v11;
  PoolWithTag->Buffer = v10;
  *(_QWORD *)(v11 + 8) = PoolWithTag;
  *(_QWORD *)v10 = PoolWithTag;
  if ( (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 4u;
  if ( (*(_DWORD *)(v4 + 4) & 0x20000) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 8u;
  if ( (*(_DWORD *)(v4 + 4) & 4) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 1u;
  if ( (*(_DWORD *)(a3 + 512) & 2) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 2u;
  Buffer = (int)PoolWithTag[1].Buffer;
  if ( *(_DWORD *)(a3 + 256) == 128 )
  {
    v13 = Buffer | 0x1000000;
  }
  else if ( *(_DWORD *)(a3 + 256) == 160 )
  {
    v13 = Buffer | 0x2000000;
  }
  else
  {
    v13 = Buffer | 0x3000000;
  }
  LODWORD(PoolWithTag[1].Buffer) = v13;
  v14 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &PoolWithTag[2], &v27, 0, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x1257B1u);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 1202097LL);
  }
  v16 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 4704LL) + 160LL * (unsigned int)((*(_DWORD *)(a3 + 256) >> 4) - 1));
  v17 = -1LL;
  do
    ++v17;
  while ( v16[v17] );
  v18 = 2 * v17;
  v19 = *(unsigned __int16 *)(a3 + 264) + 4 + v18 + PoolWithTag[2].Length;
  if ( v27 )
  {
    if ( v19 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x1257DFu);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202143LL);
    }
    if ( v19 > PoolWithTag[2].MaximumLength )
    {
      v24 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v19, 0x6646744Eu);
      memmove(v24, PoolWithTag[2].Buffer, PoolWithTag[2].Length);
      ExFreePoolWithTag(PoolWithTag[2].Buffer, 0);
      PoolWithTag[2].Buffer = (PWCH)v24;
      PoolWithTag[2].MaximumLength = v19;
    }
  }
  else
  {
    v20 = PoolWithTag[2].Buffer;
    PoolWithTag[2].Buffer = 0LL;
    if ( v19 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x1257CCu);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1202124LL);
    }
    MaximumLength = PoolWithTag[2].MaximumLength;
    if ( v19 > MaximumLength )
    {
      PoolWithTag[2].MaximumLength = v19;
      LOWORD(MaximumLength) = v19;
    }
    v22 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)MaximumLength, 0x6646744Eu);
    Length = PoolWithTag[2].Length;
    PoolWithTag[2].Buffer = v22;
    memmove(v22, v20, Length);
  }
  PoolWithTag[2].Buffer[(unsigned __int64)PoolWithTag[2].Length >> 1] = 58;
  memmove(
    (char *)PoolWithTag[2].Buffer + PoolWithTag[2].Length + 2,
    *(const void **)(a3 + 272),
    *(unsigned __int16 *)(a3 + 264));
  v25 = (unsigned __int16)(*(_WORD *)(a3 + 264) + PoolWithTag[2].Length + 2);
  PoolWithTag[2].Length = v25;
  PoolWithTag[2].Buffer[(unsigned __int64)v25 >> 1] = 58;
  result = memmove((char *)PoolWithTag[2].Buffer + PoolWithTag[2].Length + 2, v16, v18);
  PoolWithTag[2].Length += v18 + 2;
  return result;
}
