/*
 * XREFs of ?RemoveAssemblyItem@CSortOrder@@QEAAXPEAUInputContainer@@@Z @ 0x1802621A4
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     ?Delete@?$CList@PEAUSortOrderItem@@@@QEAAJPEAV?$CListEntry@PEAUSortOrderItem@@@@@Z @ 0x18025EEF0 (-Delete@-$CList@PEAUSortOrderItem@@@@QEAAJPEAV-$CListEntry@PEAUSortOrderItem@@@@@Z.c)
 *     ?Delete@?$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ @ 0x18025EF70 (-Delete@-$CListEntry@PEAVCLanguageAssemblyList@@@@QEAAJXZ.c)
 *     ?FindAssemblySortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@@PEAV?$CList@PEAUSortOrderItem@@@@@Z @ 0x180260130 (-FindAssemblySortOrder@CSortOrder@@AEAAPEAV-$CListEntry@PEAUSortOrderItem@@@@PEAUInputContainer@.c)
 *     ?FindLanguageSortOrder@CSortOrder@@AEAAPEAV?$CListEntry@PEAUSortOrderItem@@@@G@Z @ 0x18026021C (-FindLanguageSortOrder@CSortOrder@@AEAAPEAV-$CListEntry@PEAUSortOrderItem@@@@G@Z.c)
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
            *((_QWORD *)this + 8) = *i;
          if ( *((_QWORD **)this + 9) == i )
            *((_QWORD *)this + 9) = i[1];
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
