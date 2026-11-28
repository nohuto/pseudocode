/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18054C1D4
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802CDC04 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsFolderTreeVisible @ 0x180545A50 (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18054BD58 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054C628 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // rbx
  const ITEMIDLIST *v10; // r15
  LPVOID v11; // rax
  struct _ITEMIDLIST_RELATIVE **v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  const ITEMIDLIST *v15; // [rsp+48h] [rbp-30h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    v10 = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      v9 = (const ITEMIDLIST *)SHLogILFromFSIL(pidl1);
      v15 = v9;
      v10 = v9;
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf(pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v10 || !ILIsEqual(v9, a4) && !(unsigned int)_IsParentOf(v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_27;
    }
    if ( (a3 & 0xC0) != 0 || !IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, &v14) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_27:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
        return (unsigned int)Error;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (struct _ITEMIDLIST_RELATIVE **)v11;
    if ( !v11 )
    {
      Error = -2147024882;
      goto LABEL_26;
    }
    *(_OWORD *)v11 = 0LL;
    *((_OWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    Error = CMarshaledInterface::Marshal((__int64 *)v11 + 3, &GUID_00000000_0000_0000_c000_000000000046, a2, 1);
    if ( Error >= 0 )
    {
      Error = SHILClone(a4, v12 + 1);
      if ( Error >= 0 )
      {
        Error = SHILClone(pidl1, v12 + 2);
        if ( Error >= 0 )
        {
          *(_DWORD *)v12 = a3;
          if ( (unsigned int)SHQueueUserWorkItem(
                               CheckAndReNavigateToParentTask::s_RenavigateToParent,
                               v12,
                               0LL,
                               0LL,
                               0LL,
                               0LL,
                               16) )
          {
            Error = 0;
            goto LABEL_26;
          }
          Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            goto LABEL_26;
        }
      }
    }
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)v12);
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
