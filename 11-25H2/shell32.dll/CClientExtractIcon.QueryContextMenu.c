/*
 * XREFs of ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComObject@VCClientExtractIconCB@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AssocKeyFromElement
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CClientExtractIcon::QueryContextMenu(
        CClientExtractIcon *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  void **v6; // rsi
  void *v8; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  IContextMenuCB **v13; // rbx
  LPVOID v14; // rax
  IContextMenuCB *Icon; // rax
  void *v16; // rax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-59h] BYREF
  IShellFolder *v19; // [rsp+90h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-1h] BYREF
  LPVOID v21; // [rsp+A0h] [rbp+7h] BYREF

  v6 = (void **)((char *)this + 48);
  v8 = (void *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    goto LABEL_16;
  }
  hKey = 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
  if ( v12 )
  {
    AssocKeyFromElement(v12, 0x20019u, (__int64)&hKey);
  }
  v13 = (IContextMenuCB **)((char *)this + 96);
  if ( !*((_QWORD *)this + 12) )
  {
    if ( this == (CClientExtractIcon *)-96LL )
    {
      goto LABEL_11;
    }
    *v13 = 0LL;
    v14 = operator new(0x18uLL);
    v21 = v14;
    if ( !v14 )
    {
      *v13 = 0LL;
      goto LABEL_11;
    }
    Icon = (IContextMenuCB *)ATL::CComObject<CClientExtractIconCB>::CComObject<CClientExtractIconCB>((__int64)v14);
    *v13 = Icon;
    if ( !Icon )
    {
      goto LABEL_11;
    }
    Icon[2].lpVtbl = (struct IContextMenuCBVtbl *)((char *)this - 24);
    ((void (__fastcall *)(IContextMenuCB *))(*v13)->lpVtbl->AddRef)(*v13);
  }
  v19 = 0LL;
  if ( (int)STORAGE_SHGetDesktopFolderWorker((__int64)&v19) >= 0 )
  {
    v16 = (void *)*((_QWORD *)this + 8);
    pdcm.hwnd = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    v21 = v16;
    pdcm.pcmcb = *v13;
    pdcm.psf = v19;
    pdcm.apidl = (LPCITEMIDLIST *)&v21;
    pdcm.aKeys = &hKey;
    *(_QWORD *)&pdcm.cidl = 1LL;
    *(_QWORD *)&pdcm.cKeys = 1LL;
    SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, v6);
    ((void (__fastcall *)(IShellFolder *))v19->lpVtbl->Release)(v19);
  }
LABEL_11:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  v8 = *v6;
  if ( !*v6 )
  {
    return 2147500037LL;
  }
LABEL_16:
  *((_DWORD *)this + 29) = a4;
  return (*(__int64 (__fastcall **)(void *, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v8 + 24LL))(
           v8,
           a2,
           a3,
           a4,
           a5,
           a6 | 2);
}
