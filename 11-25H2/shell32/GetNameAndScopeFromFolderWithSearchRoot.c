/*
 * XREFs of GetNameAndScopeFromFolderWithSearchRoot @ 0x18028A6DC
 * Callers:
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180289C80 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180280BE0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetNameAndScopeFromFolderWithSearchRoot(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  __int64 v9; // rax
  int SearchFolderName; // ebx
  __int64 v11; // rax
  __int64 v12; // rdx
  IUnknown *ppunk; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *v15; // [rsp+58h] [rbp-19h] BYREF
  IUnknown *v16; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-1h] BYREF
  IUnknown *v19; // [rsp+78h] [rbp+7h] BYREF

  v15 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0LL;
  v9 = *a2;
  v16 = 0LL;
  SearchFolderName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, IUnknown **, IUnknown **))(v9 + 24))(
                       a2,
                       2LL,
                       1LL,
                       &v15,
                       &v16);
  if ( SearchFolderName >= 0 )
  {
    v11 = *a2;
    ppunk = 0LL;
    v19 = 0LL;
    punk = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v11 + 32))(a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v15);
      IUnknown_Set(&v19, v16);
    }
    else
    {
      ppidl = 0LL;
      SearchFolderName = SHGetIDListFromObject(punk, &ppidl);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, __int64, int, int, GUID *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
                             a1,
                             1LL,
                             &ppidl,
                             1LL,
                             2,
                             1,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &ppunk);
        ILFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( SearchFolderName < 0 )
        goto LABEL_11;
    }
    SearchFolderName = GetSearchFolderName(g_hinst, v12, (struct IScope *)ppunk, (struct IShellItemArray *)v19, a5);
    if ( SearchFolderName >= 0 )
    {
      IUnknown_Set(a6, v15);
      IUnknown_Set(a7, v16);
    }
    SafeRelease<IViewSettings>((__int64 *)&ppunk);
    SafeRelease<IViewSettings>((__int64 *)&v19);
LABEL_11:
    SafeRelease<IViewSettings>((__int64 *)&v15);
    SafeRelease<IViewSettings>((__int64 *)&v16);
  }
  return (unsigned int)SearchFolderName;
}
