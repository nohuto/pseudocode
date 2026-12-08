/*
 * XREFs of NtfsLookupModuleForAddress
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack
 * Callees:
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsLookupModuleForAddress(unsigned __int64 a1, __int64 a2, unsigned int a3, STRING *a4, _DWORD *a5)
{
  int v6; // ebp
  unsigned int i; // r9d
  __int64 v8; // rsi
  USHORT v9; // bx
  __int64 v10; // r15
  char v11; // al
  unsigned int v12; // r8d
  PCHAR Buffer; // rcx
  CHAR *PoolWithTag; // rax

  a4->Length = 0;
  v6 = a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= a3 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4330646;
        goto LABEL_22;
      }
      return 3221225473LL;
    }
    v8 = a2 + 272LL * i;
    if ( a1 >= *(_QWORD *)v8 && a1 < *(_QWORD *)v8 + (unsigned __int64)*(unsigned int *)(v8 + 8) )
    {
      break;
    }
  }
  v9 = 0;
  v10 = v8 + *(unsigned __int16 *)(v8 + 12);
  while ( 1 )
  {
    v11 = *(_BYTE *)(v9 + v10 + 14);
    if ( !v11 || v11 == 46 )
    {
      break;
    }
    if ( !++v9 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225473LL;
      }
      v12 = 4330592;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v12);
      return 3221225473LL;
    }
  }
  if ( a4->MaximumLength >= v9 )
  {
LABEL_12:
    memmove(a4->Buffer, (const void *)(v10 + 14), v9);
    a4->Length = v9;
    *a5 = v6 - *(_DWORD *)v8;
    return 0LL;
  }
  Buffer = a4->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    *a4 = 0LL;
  }
  PoolWithTag = (CHAR *)ExAllocatePoolWithTag(PoolType, v9, 'cFtN');
  a4->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    a4->MaximumLength = v9;
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x421478u);
  }
  return 3221225626LL;
}
