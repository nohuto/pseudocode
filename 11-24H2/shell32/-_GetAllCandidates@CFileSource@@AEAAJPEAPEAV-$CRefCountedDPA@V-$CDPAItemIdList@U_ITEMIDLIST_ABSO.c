/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18011DBFC
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18011D844 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18011DA2C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18011DBBC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022768C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18058965C (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180589680 (--0CNamespaceWalkFilter@@QEAA@PEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x1805899A0 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x180589C90 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rax
  __int64 v6; // rax
  HRESULT ShellFolder; // ebx
  void *v8; // rax
  __int64 v9; // rax
  CNamespaceWalkFilter *v10; // r15
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct IShellFolder *v13; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  v3 = *((_QWORD *)this + 3);
  if ( v3 && *(_QWORD *)v3 && **(_DWORD **)v3 )
  {
    *a2 = v3;
LABEL_7:
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    return 0;
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    *v2 = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v3 = *v2;
    *a2 = *v2;
    goto LABEL_7;
  }
  v13 = 0LL;
  ShellFolder = CFileSource::_GetShellFolder(this, &v13);
  if ( ShellFolder >= 0 )
  {
    ppv = 0LL;
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v8 && (v9 = CNamespaceWalkFilter::CNamespaceWalkFilter(v8, 0LL), (v10 = (CNamespaceWalkFilter *)v9) != 0LL) )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v13,
                          263341LL,
                          0LL,
                          v9);
          if ( ShellFolder >= 0 )
          {
            *a2 = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)8);
            *v2 = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)8);
          }
          CNamespaceWalkFilter::Release(v10);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(0LL);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)ShellFolder;
}
