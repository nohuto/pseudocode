/*
 * XREFs of BiGetFilePathFromEfiPath
 * Callers:
 *     BiCreateMergedBootEntry
 *     BiUpdateBcdObject
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     RtlULongSub
 */

NTSTATUS __fastcall BiGetFilePathFromEfiPath(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  char v3; // al
  NTSTATUS result; // eax
  int v8; // esi
  __int64 i; // r10
  unsigned int v10; // esi
  _WORD *Pool2; // rax
  _WORD *v12; // rbp
  _WORD *v13; // r14
  __int64 j; // rdi
  unsigned int v15; // ebx
  ULONG pulResult; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_BYTE *)a1 & 0x7F;
  pulResult = 0;
  if ( v3 == 127 )
  {
    return STATUS_OBJECT_PATH_NOT_FOUND;
  }
  v8 = 0;
  for ( i = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)i & 0x7F) != 0x7F; i += *(unsigned __int16 *)(i + 2) )
  {
    if ( *(_BYTE *)i == 4 && *(_BYTE *)(i + 1) == 4 )
    {
      result = RtlULongSub(*(unsigned __int16 *)(i + 2), 4u, &pulResult);
      if ( result < 0 )
      {
        return result;
      }
      v8 += pulResult;
    }
  }
  if ( !v8 )
  {
    return STATUS_NOT_FOUND;
  }
  v10 = v8 + 2;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v10, 'KDCB');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v13 = Pool2;
  for ( j = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)j & 0x7F) != 0x7F; j += *(unsigned __int16 *)(j + 2) )
  {
    if ( *(_BYTE *)j == 4 && *(_BYTE *)(j + 1) == 4 )
    {
      v15 = *(unsigned __int16 *)(j + 2) - 4;
      memmove(v13, (const void *)(j + 4), v15);
      v13 = (_WORD *)((char *)v13 + v15);
    }
  }
  result = 0;
  *a2 = v12;
  *v13 = 0;
  *a3 = v10;
  return result;
}
