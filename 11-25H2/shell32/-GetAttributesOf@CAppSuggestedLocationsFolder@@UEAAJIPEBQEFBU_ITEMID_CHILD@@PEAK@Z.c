/*
 * XREFs of ?GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043BFD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18043CE3C (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetAttributesOf(
        CAppSuggestedLocationsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v4; // edi
  unsigned int v8; // ebp
  bool v9; // zf
  __int64 v10; // rsi
  const struct _ITEMID_CHILD *v11; // rdx
  void *v13; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( a2 )
  {
    v8 = *a4 & 0x10000;
    v9 = (*a4 & 0x7FFEFFD8) == 0;
    *a4 &= 0x7FFEFFD8u;
    if ( !v9 )
    {
      v10 = 0LL;
      do
      {
        if ( (unsigned int)v10 >= a2 )
          break;
        v11 = a3[v10];
        v13 = 0LL;
        pidl = 0LL;
        v4 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               (CAppSuggestedLocationsFolder *)&pidl,
               v11,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v13,
               (struct _ITEMID_CHILD **)&pidl);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64, LPITEMIDLIST *, unsigned int *))(*(_QWORD *)v13 + 72LL))(
                 v13,
                 1LL,
                 &pidl,
                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
          ILFree(pidl);
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( v4 >= 0 );
    }
    if ( v8 )
      *a4 |= 0x10000u;
  }
  else
  {
    *a4 &= 0x20000127u;
  }
  return (unsigned int)v4;
}
