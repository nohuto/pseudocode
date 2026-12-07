/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  int v5; // edx
  IUnknown *v6; // rcx
  _OWORD *v7; // rax
  void *v8; // rdi
  IUnknown *v9; // rcx
  HWND v11; // [rsp+30h] [rbp-18h] BYREF

  Error = -2147467259;
  if ( a2 && (v5 = a2 - 1) != 0 )
  {
    if ( v5 == 1 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 3);
      v11 = 0LL;
      GetWindowFromSite(v6, &v11);
      return (unsigned int)CManageLibraryDialog::ShowDialog(
                             *((struct IShellItem **)this + 9),
                             v11,
                             0LL,
                             0LL,
                             LMD_DEFAULT);
    }
  }
  else
  {
    Error = -2147024882;
    v7 = operator new(0x10uLL);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v9 = (IUnknown *)*((_QWORD *)this + 9);
      *((_DWORD *)v7 + 2) = *((_DWORD *)this + 14);
      Error = SHGetIDListFromObject(v9, (LPITEMIDLIST *)v7);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v8, 8u, 0LL) )
        {
          return 0;
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
          return (unsigned int)Error;
        }
      }
      CPinUnpinTask::`scalar deleting destructor'((LPITEMIDLIST *)v8);
    }
  }
  return (unsigned int)Error;
}
