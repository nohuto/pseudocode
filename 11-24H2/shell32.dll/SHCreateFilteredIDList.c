/*
 * XREFs of SHCreateFilteredIDList
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     AppendFolderFiltersToIDList
 *     SHSetPropertyFilter
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall SHCreateFilteredIDList(IShellFolder *psf, __int64 a2, __int64 a3, int a4, IUnknown *a5)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r15
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdi

  v5 = (struct _ITEMIDLIST_ABSOLUTE **)a5;
  a5 = 0LL;
  v7 = a4;
  *v5 = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, IUnknown **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &a5);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v7 )
    {
      v9 = v7;
      v10 = 0LL;
      while ( v10 < v9 )
      {
        ILFree(0LL);
        v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a5->lpVtbl[6].Release)(
               a5,
               *(_QWORD *)(a3 + 8 * v10++),
               2LL);
        if ( v8 < 0 )
        {
          goto LABEL_9;
        }
      }
      v8 = SHFullIDListFromFolderAndRelativeItem(a5, 0LL, v5);
    }
    else
    {
      v8 = -2147024809;
    }
LABEL_9:
    ILFree(0LL);
    SafeRelease<IViewSettings>((IUnknown *)&a5);
  }
  return (unsigned int)v8;
}
