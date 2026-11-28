/*
 * XREFs of PplpCreateLookasideListEx @ 0x140146198
 * Callers:
 *     PplCreateLookasideList @ 0x140146088 (PplCreateLookasideList.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PplpCreateLookasideListEx(
        int a1,
        ALLOCATE_FUNCTION_EX *a2,
        FREE_FUNCTION_EX *a3,
        __int64 a4,
        POOL_TYPE PoolType,
        ULONG Flags,
        SIZE_T Size,
        ULONG Tag,
        USHORT Depth,
        ULONG a10)
{
  int v10; // esi
  _DWORD *v11; // rbx
  int v12; // r15d
  __int64 v13; // rbp
  _DWORD *v14; // rdi
  _DWORD *result; // rax
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+48h] [rbp-40h]
  int v18; // [rsp+4Ch] [rbp-3Ch]

  v18 = 0;
  v17 = 0;
  v16 = 1LL;
  v10 = a1 + 1;
  v11 = (_DWORD *)ExAllocatePool3(72LL, ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64, a10, &v16, 1);
  if ( !v11 )
    return 0LL;
  v12 = 0;
  v13 = 0LL;
  while ( v12 < v10 )
  {
    v14 = &v11[32 * v13];
    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 21);
    if ( v13 )
    {
      *((_BYTE *)v14 + 176) = 0;
      *((_QWORD *)v14 + 20) = v11 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 16), a2, a3, PoolType, Flags, Size, Tag, Depth) < 0 )
      {
        ExFreePoolWithTag(v11, a10);
        return 0LL;
      }
      *((_QWORD *)v14 + 20) = 0LL;
      *((_BYTE *)v14 + 176) = 1;
    }
    ++v12;
    ++v13;
  }
  *((_QWORD *)v11 + 3) = 0LL;
  v11[1] = Flags;
  *((_QWORD *)v11 + 2) = Size;
  v11[8] = PoolType;
  result = v11;
  *v11 = v10;
  v11[2] = Tag;
  v11[3] = a10;
  *((_WORD *)v11 + 18) = Depth;
  return result;
}
