/*
 * XREFs of ExpRemoveFastOwnerEntryFromThreadList
 * Callers:
 *     ExDisownFastResource
 *     ExpConvertFastResourceExclusiveToShared
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExTryToConvertFastResourceSharedToExclusive
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpRemoveFastOwnerEntryFromThreadList(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rax
  __int64 result; // rax

  v1 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v2 = (_QWORD *)a1[1], (_QWORD *)*v2 != a1) )
  {
    __fastfail(3u);
  }
  *v2 = v1;
  *(_QWORD *)(v1 + 8) = v2;
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  return result;
}
