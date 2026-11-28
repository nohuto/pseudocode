/*
 * XREFs of NtfsGetPositionInSharedResourceList @ 0x1402075B0
 * Callers:
 *     NtfsAcquireQuotaControl @ 0x1402074D0 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

char *__fastcall NtfsGetPositionInSharedResourceList(__int64 a1)
{
  char *result; // rax
  __int64 v3; // rdx
  int v4; // ecx
  char *v5; // rax
  char *v6; // rsi
  _OWORD *PoolWithTag; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rcx

  result = *(char **)(a1 + 32);
  if ( !result )
  {
    result = (char *)(a1 + 32);
    *(_WORD *)(a1 + 30) = 1;
    return result;
  }
  v3 = *(unsigned __int16 *)(a1 + 30);
  if ( (_DWORD)v3 == 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 32);
      result = (char *)PoolWithTag + 8;
      *(_QWORD *)(a1 + 32) = v8;
      *(_WORD *)(a1 + 30) = 4;
      return result;
    }
    return 0LL;
  }
  v4 = *(unsigned __int16 *)(a1 + 30);
  while ( *(_QWORD *)result )
  {
    result += 8;
    if ( !--v4 )
      goto LABEL_9;
  }
  if ( v4 )
    return result;
LABEL_9:
  v5 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v3, 0x3066744Eu);
  v6 = v5;
  if ( !v5 )
    return 0LL;
  memset(v5, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
  memmove(v6, *(const void **)(a1 + 32), 8LL * *(unsigned __int16 *)(a1 + 30));
  if ( *(_BYTE *)(a1 + 28) != 18 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
  v9 = *(unsigned __int16 *)(a1 + 30);
  *(_QWORD *)(a1 + 32) = v6;
  result = &v6[8 * v9];
  *(_WORD *)(a1 + 30) = 2 * v9;
  return result;
}
