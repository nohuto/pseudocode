/*
 * XREFs of CreateDyesColorMappingTable
 * Callers:
 *     AAHalftoneBitmap
 * Callees:
 *     AddBGRMapCache
 *     CachedHalftonePattern
 *     ComputeBGRMappingTable
 *     ComputeChecksum
 *     ComputeRGBLUTAA
 *     FindBGRMapCache
 */

__int64 __fastcall CreateDyesColorMappingTable(__int64 a1)
{
  __m128i *v1; // rbp
  __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned int v5; // eax
  unsigned int v6; // r10d
  unsigned int v7; // eax
  int v8; // r10d
  int v9; // r14d
  void *BGRMapCache; // rbx
  _BYTE *v11; // rax

  v1 = *(__m128i **)a1;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(v2 + 29) = 4;
  ComputeRGBLUTAA((__int64)v1, (__int128 *)v2, &v1[53].m128i_i32[2]);
  if ( (*(_DWORD *)(v2 + 56) & 0x40000000) != 0 )
  {
    return CachedHalftonePattern(v1, v2, v3 + 408, *(_DWORD *)(v3 + 328), *(_DWORD *)(v3 + 332), *(_DWORD *)v3 & 2);
  }
  v5 = ComputeChecksum((char *)(v2 + 124), 0x12345678u, 0x50u);
  v7 = ComputeChecksum((char *)(v2 + 204), v5, v6);
  v9 = ComputeChecksum((char *)v2, v7, v8 - 56);
  BGRMapCache = (void *)FindBGRMapCache(0LL, v9);
  if ( BGRMapCache )
  {
    goto LABEL_10;
  }
  v11 = EngAllocMem(0, 0x18006u, 0x31365448u);
  BGRMapCache = v11;
  if ( !v11 )
  {
    return 4294967294LL;
  }
  if ( (unsigned int)ComputeBGRMappingTable((__int64)v1, v2, 0LL, v11) == 0x8000 )
  {
    if ( !(unsigned int)AddBGRMapCache((__int64)BGRMapCache, v9) )
    {
      EngFreeMem(BGRMapCache);
      return 4294967294LL;
    }
LABEL_10:
    *(_QWORD *)(v3 + 392) = BGRMapCache;
    return CachedHalftonePattern(v1, v2, v3 + 408, *(_DWORD *)(v3 + 328), *(_DWORD *)(v3 + 332), *(_DWORD *)v3 & 2);
  }
  return 4294957291LL;
}
