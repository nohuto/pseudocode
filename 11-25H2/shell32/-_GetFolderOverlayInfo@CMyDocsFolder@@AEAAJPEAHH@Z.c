/*
 * XREFs of ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1803B5F28
 * Callers:
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803B5910 (-GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803B5990 (-GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder::_GetFolderOverlayInfo(CMyDocsFolder *this, int *a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  HRESULT v7; // eax
  __int64 *v9; // [rsp+20h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-28h] BYREF
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF

  if ( a2 )
  {
    ppidl = 0LL;
    v5 = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      ppidlLast = 0LL;
      v5 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppv)(
               ppv,
               &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
               &v9);
        if ( v5 >= 0 )
        {
          v6 = *v9;
          if ( a3 )
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, int *))(v6 + 32))(v9, ppidlLast, a2);
          else
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, int *))(v6 + 24))(v9, ppidlLast, a2);
          v5 = v7;
          (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree(ppidl);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
