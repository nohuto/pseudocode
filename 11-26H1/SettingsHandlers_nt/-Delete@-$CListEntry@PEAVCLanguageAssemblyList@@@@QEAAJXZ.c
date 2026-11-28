/*
 * XREFs of ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ @ 0x18025EF70
 * Callers:
 *     ?Clear@CSortOrder@@QEAAXXZ @ 0x18025EC54 (-Clear@CSortOrder@@QEAAXXZ.c)
 *     ?Delete@?$CList@PEAUSortOrderItem@@@@QEAAJPEAV?$CListEntry@PEAUSortOrderItem@@@@@Z @ 0x18025EEF0 (-Delete@-$CList@PEAUSortOrderItem@@@@QEAAJPEAV-$CListEntry@PEAUSortOrderItem@@@@@Z.c)
 *     ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x1802621A4 (-RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CListEntry<CLanguageAssemblyList *>::Delete(_QWORD *a1)
{
  _QWORD *v1; // rdx

  v1 = (_QWORD *)a1[1];
  if ( v1 )
    *v1 = *a1;
  if ( *a1 )
    *(_QWORD *)(*a1 + 8LL) = a1[1];
  operator delete(a1);
  return 0LL;
}
