/*
 * XREFs of MmHardFaultBytesRequired
 * Callers:
 *     CcFetchDataForRead
 * Callees:
 *     MiGetSystemCacheReverseMap
 */

__int64 __fastcall MmHardFaultBytesRequired(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 SystemCacheReverseMap; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 i; // rax
  __int64 v10; // rdx
  _QWORD *v11; // r8
  _QWORD *v12; // r9

  SystemCacheReverseMap = MiGetSystemCacheReverseMap(a1 & 0xFFFFFFFFFFFC0000uLL, a2, a3, a2);
  v6 = *(_QWORD *)(SystemCacheReverseMap + 24) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (*(_QWORD *)(SystemCacheReverseMap + 24) & 1) == 0 )
  {
    v6 = *(_QWORD *)(SystemCacheReverseMap + 24);
  }
  v7 = (v4 + (unsigned __int64)(v5 & 0xFFF) + 4095) >> 12;
  v8 = *(unsigned int *)(v6 + 44);
  for ( i = v5 / 4096 - (*(unsigned int *)(v6 + 36) | ((unsigned __int64)(*(_DWORD *)(v6 + 32) & 0xFFC0) << 26));
        i >= v8;
        v8 = *(unsigned int *)(v6 + 44) )
  {
    v6 = *(_QWORD *)(v6 + 16);
    i -= v8;
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = (_QWORD *)(v10 + 8 * i);
  v12 = (_QWORD *)(v10 + 8LL * *(unsigned int *)(v6 + 44));
  while ( v7 )
  {
    if ( v11 >= v12 )
    {
      v6 = *(_QWORD *)(v6 + 16);
      v11 = *(_QWORD **)(v6 + 8);
      v12 = &v11[*(unsigned int *)(v6 + 44)];
    }
    if ( (*v11 & 0x401LL) == 0x400 )
    {
      return 1LL;
    }
    ++v11;
    --v7;
  }
  return 0LL;
}
