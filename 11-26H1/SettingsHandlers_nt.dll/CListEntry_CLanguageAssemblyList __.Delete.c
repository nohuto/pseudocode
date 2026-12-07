/*
 * XREFs of ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ
 * Callers:
 *     ?Clear@CSortOrder@@QEAAXXZ
 *     ?Delete@?$CList@PEAUSortOrderItem@@@@QEAAJPEAV?$CListEntry@PEAUSortOrderItem@@@@@Z
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall CListEntry<CLanguageAssemblyList *>::Delete(_QWORD *a1)
{
  _QWORD *v1; // rdx

  v1 = (_QWORD *)a1[1];
  if ( v1 )
  {
    *v1 = *a1;
  }
  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = a1[1];
  }
  operator delete(a1);
  return 0LL;
}
