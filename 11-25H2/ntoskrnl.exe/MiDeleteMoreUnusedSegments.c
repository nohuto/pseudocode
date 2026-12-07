/*
 * XREFs of MiDeleteMoreUnusedSegments
 * Callers:
 *     MiDeleteCachedEntries
 * Callees:
 *     MiDeleteEmptyControlAreas
 *     MiDeleteEmptySubsections
 *     MiFreeClonePool
 */

__int64 __fastcall MiDeleteMoreUnusedSegments(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rbx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax

  v3 = (_QWORD *)(a1 + 2128);
  if ( *(_QWORD *)(a1 + 1928) != a1 + 1928 )
  {
    MiDeleteEmptyControlAreas(a1);
  }
  if ( (_QWORD *)*v3 != v3 )
  {
    MiDeleteEmptySubsections(a1);
  }
  v5 = 0;
  if ( *(_WORD *)(a1 + 2400) )
  {
    MiFreeClonePool((_SLIST_HEADER *)a1);
  }
  v6 = *a2;
  if ( *a2 )
  {
    v6 = *a2;
    if ( *(_QWORD *)(a1 + 19264) <= (unsigned __int64)*a2 )
    {
      *a2 = 0LL;
      v6 = 0LL;
    }
  }
  v7 = a2[1];
  v8 = v7;
  if ( v7 && *(_QWORD *)(a1 + 2104) >> 12 <= v7 )
  {
    a2[1] = 0LL;
    v8 = 0LL;
  }
  if ( v6 )
  {
    return 1LL;
  }
  LOBYTE(v5) = v8 != 0;
  return v5;
}
