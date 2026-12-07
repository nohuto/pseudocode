/*
 * XREFs of PplpCreateLookasideListEx
 * Callers:
 *     PplCreateLookasideList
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
        ULONG a8,
        USHORT Depth,
        ULONG Tag)
{
  int v10; // esi
  _DWORD *Pool3; // rbx
  int v12; // r15d
  __int64 v13; // rbp
  _DWORD *v14; // rdi
  _DWORD *result; // rax
  unsigned __int128 v16; // [rsp+40h] [rbp-48h] BYREF

  v16 = 1uLL;
  v10 = a1 + 1;
  Pool3 = ExAllocatePool3(
            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
            ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64,
            Tag,
            (PCPOOL_EXTENDED_PARAMETER)&v16,
            1u);
  if ( !Pool3 )
  {
    return 0LL;
  }
  v12 = 0;
  v13 = 0LL;
  while ( v12 < v10 )
  {
    v14 = &Pool3[32 * v13];
    KeInitializeSpinLock((PKSPIN_LOCK)v14 + 21);
    if ( v13 )
    {
      *((_BYTE *)v14 + 176) = 0;
      *((_QWORD *)v14 + 20) = Pool3 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v14 + 16), a2, a3, PoolType, Flags, Size, a8, Depth) < 0 )
      {
        ExFreePoolWithTag(Pool3, Tag);
        return 0LL;
      }
      *((_QWORD *)v14 + 20) = 0LL;
      *((_BYTE *)v14 + 176) = 1;
    }
    ++v12;
    ++v13;
  }
  *((_QWORD *)Pool3 + 3) = 0LL;
  Pool3[1] = Flags;
  *((_QWORD *)Pool3 + 2) = Size;
  Pool3[8] = PoolType;
  result = Pool3;
  *Pool3 = v10;
  Pool3[2] = a8;
  Pool3[3] = Tag;
  *((_WORD *)Pool3 + 18) = Depth;
  return result;
}
