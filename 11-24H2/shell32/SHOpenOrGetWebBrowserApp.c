/*
 * XREFs of SHOpenOrGetWebBrowserApp @ 0x18030FCA0
 * Callers:
 *     SHOpenOrGetFolderView @ 0x18030FB60 (SHOpenOrGetFolderView.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180514550 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1801C40A4 (-WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z.c)
 *     InitVariantFromIDList @ 0x180226258 (InitVariantFromIDList.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CWaitForWindow@@QEAA@XZ @ 0x18030F9E4 (--0CWaitForWindow@@QEAA@XZ.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18030FA4C (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x18030FB10 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserApp(unsigned int a1, ITEMIDLIST *a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  HRESULT v8; // r14d
  CWaitForWindow *v9; // rax
  CWaitForWindow *v10; // rdi
  IUnknown *v11; // rbx
  HANDLE EventW; // rax
  HRESULT Error; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  IUnknown *punkTarget; // [rsp+48h] [rbp-81h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-79h] BYREF
  int v19; // [rsp+C0h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-1h] BYREF

  *a3 = 0LL;
  punkTarget = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellWindows,
               0LL,
               5u,
               &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    Instance = InitVariantFromIDList(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_24:
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      return (unsigned int)Instance;
    }
    v19 = 0;
    v16 = 0LL;
    v7 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, int *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
           punkTarget,
           &pvarg,
           &unk_180682A98,
           a1,
           &v19,
           3,
           &v16);
    Instance = v7;
    if ( v7 == -2147483638 || v7 == 1 )
    {
      v8 = v7;
      Instance = -2147024882;
      v9 = (CWaitForWindow *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v9 )
        goto LABEL_20;
      v10 = CWaitForWindow::CWaitForWindow(v9);
      if ( !v10 )
        goto LABEL_20;
      v11 = punkTarget;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)v10 + 3) = EventW;
      if ( EventW )
        Error = ConnectToConnectionPoint(
                  (IUnknown *)v10,
                  &DIID_DShellWindowsEvents,
                  1,
                  v11,
                  (DWORD *)v10 + 3,
                  (IConnectionPoint **)v10 + 2);
      else
        Error = ResultFromKnownLastError();
      Instance = Error;
      if ( Error >= 0 )
      {
        if ( v8 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, int *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
                       punkTarget,
                       &pvarg,
                       &unk_180682A98,
                       a1,
                       &v19,
                       3,
                       &v16);
          if ( !Instance )
            break;
          if ( (int)CWaitForWindow::WaitForWindowToOpen(v10) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      CWaitForWindow::CleanUp(v10);
      CWaitForWindow::Release(v10);
    }
    if ( !Instance )
    {
      v14 = v16;
      if ( !v16 )
      {
        Instance = -2147467259;
        goto LABEL_21;
      }
      Instance = (**v16)(v16, &GUID_0002df05_0000_0000_c000_000000000046, a3);
    }
LABEL_20:
    v14 = v16;
LABEL_21:
    if ( v14 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
    VariantClear(&pvarg);
    goto LABEL_24;
  }
  return (unsigned int)Instance;
}
