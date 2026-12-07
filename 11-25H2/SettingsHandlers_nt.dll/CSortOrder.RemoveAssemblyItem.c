/*
 * XREFs of ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 * Callees:
 *     ?Delete@?$CList@PEAUSortOrderItem@@@@QEAAJPEAV?$CListEntry@PEAUSortOrderItem@@@@@Z
 *     ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ
 *     ?FindAssemblySortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@@PEAV?$CList@PEAUSortOrderItem@@@@@Z
 *     ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z
 */

void __fastcall CSortOrder::RemoveAssemblyItem(CSortOrder *this, struct InputContainer *a2)
{
  _QWORD *i; // rbx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 *AssemblySortOrder; // rax
  __int64 **LanguageSortOrder; // rax
  __int64 v9; // rcx

  for ( i = (_QWORD *)*((_QWORD *)this + 8); i; i = (_QWORD *)*i )
  {
    v5 = i[2];
    if ( *(_WORD *)v5 == *(_WORD *)a2 )
    {
      v6 = i[2];
      AssemblySortOrder = CSortOrder::FindAssemblySortOrder(this, a2, (__int64 *)(v5 + 8));
      if ( AssemblySortOrder )
      {
        CList<SortOrderItem *>::Delete(v6 + 8, AssemblySortOrder);
        if ( !*(_DWORD *)(v6 + 24) )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
          if ( *((_QWORD **)this + 8) == i )
          {
            *((_QWORD *)this + 8) = *i;
          }
          if ( *((_QWORD **)this + 9) == i )
          {
            *((_QWORD *)this + 9) = i[1];
          }
          CListEntry<CLanguageAssemblyList *>::Delete(i);
          --*((_DWORD *)this + 20);
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
          LanguageSortOrder = CSortOrder::FindLanguageSortOrder((__int64 ***)this, *(_WORD *)a2);
          CList<SortOrderItem *>::Delete(v9, LanguageSortOrder);
        }
      }
      return;
    }
  }
}
