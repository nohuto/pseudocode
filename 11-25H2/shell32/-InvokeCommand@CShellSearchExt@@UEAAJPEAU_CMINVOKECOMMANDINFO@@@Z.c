/*
 * XREFs of ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804489B0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180448BD0 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellSearchExt::InvokeCommand(CShellSearchExt *this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpParameters; // rcx
  int v5; // ebx
  IUnknown *v6; // rcx
  BOOL v7; // ebx
  CShellSearchExt *v8; // rcx
  GUID *v9; // r8
  __int64 v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-20h] BYREF

  lpParameters = a2->lpParameters;
  rguid1 = GUID_NULL;
  if ( lpParameters )
    GUIDFromStringA(lpParameters, &rguid1);
  if ( !IsEqualGUID(&rguid1, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13) )
  {
    if ( IsEqualGUID(&rguid1, &SRCID_SFindComputer) )
    {
      v9 = &CLSID_DsFindComputer;
    }
    else
    {
      if ( !IsEqualGUID(&rguid1, &SRCID_SFindPrinter) )
      {
        v11 = *((_QWORD *)this + 3);
        ppidl = 0LL;
        v5 = IUnknown_QueryServiceForWebBrowserApp(v11, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppidl);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 80LL))(ppidl);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return (unsigned int)v5;
      }
      v9 = &CLSID_DsFindPrinter;
    }
    return CShellSearchExt::_LaunchDSQuery(v8, a2->hwnd, v9);
  }
  v5 = -2147023673;
  if ( !SHRestricted(REST_NOFIND) )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 3);
    ppidl = 0LL;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    v7 = SHFindFiles(ppidl, 0LL);
    ILFree(ppidl);
    return !v7 ? 0x80004005 : 0;
  }
  return (unsigned int)v5;
}
