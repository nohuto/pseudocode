/*
 * XREFs of ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E3CDC
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1803E24D0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E3CDC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     SHGetRecycleBinFolderIDList @ 0x180199088 (SHGetRecycleBinFolderIDList.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1801B7A68 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E3CDC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucketViewCB::_HandleFSNotify(
        CBitBucketViewCB *this,
        LONG a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  unsigned int v8; // ebp
  void **v9; // rax
  const WCHAR *FileNameW; // rax
  int v11; // r14d
  int v12; // edi
  ITEMIDLIST *v13; // rcx
  const ITEMIDLIST *v15; // rax
  ITEMIDLIST *v16; // rdi
  LPITEMIDLIST v17; // rax
  ITEMIDLIST *v18; // rbx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-50h] BYREF

  if ( !ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), (LPCITEMIDLIST)a3, 0)
    && (!a4 || ILIsParent(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), (LPCITEMIDLIST)a4, 0)) )
  {
    v8 = 1;
    pszPath = 0LL;
    if ( a2 == 4096 )
    {
      SHChangeNotify(4096, 0, *(LPCVOID *)(*((_QWORD *)this + 11) + 88LL), 0LL);
LABEL_21:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pszPath);
      return v8;
    }
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
    if ( (int)SHGetPathFromIDListAlloc(a3, v9, 0LL) < 0 )
      goto LABEL_21;
    FileNameW = PathFindFileNameW(pszPath);
    v11 = 2;
    if ( StrCmpNICW(FileNameW, L"$R", 2) )
      goto LABEL_21;
    v12 = 4;
    if ( a2 == 1 )
      goto LABEL_14;
    if ( a2 != 2 )
    {
      if ( a2 == 4 )
      {
LABEL_22:
        if ( a4 )
        {
          if ( a2 != 4 )
            v11 = 8;
          v8 = CBitBucketViewCB::_HandleFSNotify(this, v11, a4, 0LL);
          goto LABEL_21;
        }
        goto LABEL_26;
      }
      if ( a2 != 8 )
      {
        if ( a2 != 16 )
        {
          if ( a2 != 0x20000 )
            goto LABEL_21;
LABEL_14:
          pidl1 = 0LL;
          if ( (int)SHGetRecycleBinFolderIDList(*((__int64 **)this + 13), (__int64)pszPath, &pidl1) < 0 )
            goto LABEL_21;
          if ( ILIsParent(pidl1, (LPCITEMIDLIST)a3, 1) )
          {
            if ( a2 != 1 )
              v12 = 16;
            v8 = CBitBucketViewCB::_HandleFSNotify(this, v12, a3, 0LL);
          }
          v13 = (ITEMIDLIST *)pidl1;
LABEL_20:
          ILFree(v13);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
    }
LABEL_26:
    v15 = (const ITEMIDLIST *)CBitBucket::PathToIDList(*((CBitBucket **)this + 11), pszPath);
    v16 = (ITEMIDLIST *)v15;
    if ( !v15 )
      goto LABEL_21;
    v17 = ILCombine(*(LPCITEMIDLIST *)(*((_QWORD *)this + 11) + 88LL), v15);
    v18 = v17;
    if ( v17 )
    {
      SHChangeNotify(a2, 0, v17, 0LL);
      ILFree(v18);
    }
    v13 = v16;
    goto LABEL_20;
  }
  return 0LL;
}
