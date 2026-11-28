/*
 * XREFs of ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180551120
 * Callers:
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x1805513D0 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180551060 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180551390 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetUIObjectOf(HDPA *this, const struct _GUID *a2, void **a3)
{
  int v5; // edi
  __int64 v6; // rbx
  LPITEMIDLIST *v7; // rsi
  unsigned __int64 v8; // rcx
  void *v9; // rcx
  int v10; // eax
  signed int v11; // edi
  LPITEMIDLIST *v12; // r14
  HDPA v13; // rdx
  LPITEMIDLIST *v14; // r14
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF
  void *v17; // [rsp+80h] [rbp+40h] BYREF

  HIDWORD(pidl) = HIDWORD(a2);
  *a3 = 0LL;
  LODWORD(pidl) = 0;
  v5 = -2147467259;
  if ( (int)CFolderItemsMultiLevel::get_Count((CFolderItemsMultiLevel *)this, (int *)&pidl) >= 0 )
  {
    v6 = (unsigned int)pidl;
    if ( (_DWORD)pidl )
    {
      v7 = 0LL;
      v8 = (int)pidl;
      pidl = 0LL;
      v17 = 0LL;
      v5 = ULongLongMult(v8, 8uLL, (unsigned __int64 *)&pidl);
      if ( v5 >= 0 )
      {
        v10 = CTLocalAllocPolicy::Alloc(v9, 64, (SIZE_T)pidl, &v17);
        v7 = (LPITEMIDLIST *)v17;
        v5 = v10;
      }
      if ( v5 >= 0 )
      {
        v11 = 0;
        if ( (int)v6 > 0 )
        {
          v12 = v7;
          do
          {
            pidl = 0LL;
            if ( (int)CFolderItemsMultiLevel::_EnsureItem(this, v11, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
              *v12 = ILCloneFirst(pidl);
            ++v11;
            ++v12;
          }
          while ( v11 < (int)v6 );
        }
        v13 = this[11];
        if ( v13 )
          v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPITEMIDLIST *, GUID *, _QWORD, void **))(**((_QWORD **)v13 + 13) + 80LL))(
                 *((_QWORD *)v13 + 13),
                 *((_QWORD *)v13 + 18),
                 (unsigned int)v6,
                 v7,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 0LL,
                 a3);
        else
          v5 = -2147418113;
        if ( (int)v6 > 0 )
        {
          v14 = v7;
          do
          {
            if ( *v14 )
              ILFree(*v14);
            ++v14;
            --v6;
          }
          while ( v6 );
        }
        LocalFree(v7);
      }
    }
  }
  return (unsigned int)v5;
}
