/*
 * XREFs of ViAllocateContextTable
 * Callers:
 *     VfInsertContext
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 */

char *__fastcall ViAllocateContextTable(__int16 a1)
{
  char *result; // rax

  result = (char *)ExAllocateFromNPagedLookasideList(&ViObjectContextTableLookaside);
  if ( result )
  {
    *((_DWORD *)result + 1) = 0;
    *(_WORD *)result = a1;
    *((_WORD *)result + 1) = 6;
    *(_OWORD *)(result + 8) = 0LL;
  }
  return result;
}
