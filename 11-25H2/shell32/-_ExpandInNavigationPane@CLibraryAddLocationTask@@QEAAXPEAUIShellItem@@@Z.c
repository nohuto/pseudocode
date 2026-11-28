/*
 * XREFs of ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180533EC4
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180534014 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C1E58 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18053128C (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryAddLocationTask::_ExpandInNavigationPane(CLibraryAddLocationTask *this, struct IShellItem *a2)
{
  struct IUnknown *v3; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  v3 = 0LL;
  CMarshalInterfaceOnce<IUnknown>::Unmarshal((CLibraryAddLocationTask *)((char *)this + 32), (void **)&v3);
  if ( v3 )
  {
    ExpandLibraryInNavigationPane(v3, a2);
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
  }
  else
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpIDList = ppidl;
      pExecInfo.lpVerb = L"explore";
      pExecInfo.fMask = 1048588;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
      ILFree(ppidl);
    }
  }
}
