/*
 * XREFs of SepDuplicateSid
 * Callers:
 *     SepDuplicateTokenUserAndGroups
 *     SepSetTokenUserAndGroups
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall SepDuplicateSid(unsigned __int8 *Src, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebp
  PVOID Pool2; // rsi
  unsigned int v7; // eax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v4 = Src[1];
  *a2 = 0LL;
  v5 = 4 * v4 + 8;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'iSeS');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v7 = 4 * Src[1] + 8;
  if ( v7 <= v5 )
  {
    memmove(Pool2, Src, v7);
  }
  *a2 = Pool2;
  return 0LL;
}
