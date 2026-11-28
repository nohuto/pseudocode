/*
 * XREFs of ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CC1B0
 * Callers:
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802CBC8C (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     IDListContainerIsConsistent @ 0x1801B2804 (IDListContainerIsConsistent.c)
 */

__int64 __fastcall _GetPersistedFrame(IStream *pstm, ULONG *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  void *v7; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  void *pv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = IStream_Read(pstm, a2, 0x1Cu);
  if ( v6 >= 0 )
  {
    v6 = -2147418113;
    if ( *a2 == 28 )
    {
      v7 = (void *)a2[1];
      if ( (unsigned int)((_DWORD)v7 - 2) <= 0xFFFD )
      {
        pv = 0LL;
        v6 = CTCoAllocPolicy::Alloc(v7, 1, (unsigned int)v7, &pv);
        if ( v6 >= 0 )
        {
          v8 = (struct _ITEMIDLIST_ABSOLUTE *)pv;
          v6 = IStream_Read(pstm, pv, a2[1]);
          if ( v6 >= 0 )
          {
            if ( IDListContainerIsConsistent((LPCITEMIDLIST)v8, a2[1]) )
            {
              *a3 = v8;
              v8 = 0LL;
            }
            else
            {
              v6 = -2147024883;
            }
          }
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return (unsigned int)v6;
}
