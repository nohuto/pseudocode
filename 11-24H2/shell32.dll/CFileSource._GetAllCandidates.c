/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 * Callers:
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 * Callees:
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, volatile signed __int32 **a2)
{
  volatile signed __int32 **v2; // rsi
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v6; // rax
  int ShellFolder; // ebx
  LPVOID v8; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rax
  CNamespaceWalkFilter *v11; // r15
  void *lpMem; // [rsp+60h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  struct IShellFolder *v15; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v2 = (volatile signed __int32 **)((char *)this + 24);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v3 && *(_QWORD *)v3 && **(_DWORD **)v3 )
  {
    *a2 = v3;
LABEL_7:
    _InterlockedIncrement(v3 + 2);
    return 0;
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    *v2 = v6;
    _InterlockedIncrement(v6 + 2);
    v3 = *v2;
    *a2 = *v2;
    goto LABEL_7;
  }
  v15 = 0LL;
  ShellFolder = CFileSource::_GetShellFolder((LPCITEMIDLIST *)this, &v15);
  if ( ShellFolder >= 0 )
  {
    ppv = 0LL;
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      lpMem = 0LL;
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                  64,
                  (volatile signed __int32 **)&lpMem) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v8 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = (volatile signed __int32 *)lpMem;
        if ( v8
          && (v10 = CNamespaceWalkFilter::CNamespaceWalkFilter((__int64)v8, (__int64)lpMem),
              (v11 = (CNamespaceWalkFilter *)v10) != 0LL) )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v15,
                          263341LL,
                          0LL,
                          v10);
          if ( ShellFolder >= 0 )
          {
            *a2 = v9;
            _InterlockedIncrement(v9 + 2);
            *v2 = (volatile signed __int32 *)lpMem;
            _InterlockedIncrement(v9 + 2);
            v9 = (volatile signed __int32 *)lpMem;
          }
          CNamespaceWalkFilter::Release(v11);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ShellFolder;
}
