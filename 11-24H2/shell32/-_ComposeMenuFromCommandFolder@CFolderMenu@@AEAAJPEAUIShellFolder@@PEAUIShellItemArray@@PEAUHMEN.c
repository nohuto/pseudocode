/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1804487E4
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180447ED0 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E344 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18019DEEC (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180448E80 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180449088 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  char v10; // di
  IUnknown **v12; // rbx
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *EnumObjects)(IShellFolder *, HWND, SHCONTF, IEnumIDList **); // rax
  int v15; // r15d
  unsigned int v16; // esi
  unsigned int v17; // eax
  int v18; // r14d
  unsigned int v19; // r13d
  struct IShellFolderVtbl *v20; // rax
  HRESULT (__stdcall *BindToObject)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rax
  char v22; // bl
  bool v23; // cf
  unsigned int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // esi
  CFolderMenu *v27; // r14
  IUnknown *v28; // rdx
  unsigned int *v30; // [rsp+20h] [rbp-91h]
  unsigned int v31; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v33; // [rsp+68h] [rbp-49h]
  HMENU v34; // [rsp+70h] [rbp-41h]
  unsigned int *v35; // [rsp+78h] [rbp-39h]
  IUnknown *v36; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPITEMIDLIST pidl; // [rsp+90h] [rbp-21h] BYREF
  CFolderMenu *v39; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v40; // [rsp+A0h] [rbp-11h] BYREF

  v35 = a8;
  v10 = 0;
  v32 = a7;
  v12 = this;
  lpVtbl = a2->lpVtbl;
  v34 = a4;
  v33 = a3;
  v39 = (CFolderMenu *)this;
  EnumObjects = lpVtbl->EnumObjects;
  punk = 0LL;
  v15 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))EnumObjects)(a2, 0LL, 96LL, &punk);
  if ( !v15 )
  {
    IUnknown_SetSite(punk, v12[1]);
    v40 = 0;
    v31 = 0;
    v16 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v12, (struct IEnumIDList *)punk, a2, a3, &v40, &v31);
    v17 = a9;
    if ( a9 > v40 )
      v16 = a9 - v40;
    pidl = 0LL;
    v18 = 0;
    v19 = 0;
    if ( v16 )
    {
      do
      {
        if ( v15 )
          break;
        v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pidl,
                0LL);
        if ( v15 >= 0 )
        {
          v20 = a2->lpVtbl;
          v40 = 0;
          BindToObject = v20->BindToObject;
          v36 = 0LL;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))BindToObject)(
                 a2,
                 pidl,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v36) >= 0 )
          {
            IUnknown_SetSite(v36, v12[1]);
            IUnknown_SetSelection(v36, v33);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v36->lpVtbl[2].AddRef)(
              v36,
              v33,
              0LL,
              &v40);
            IUnknown_SetSite(v36, 0LL);
            ((void (__fastcall *)(IUnknown *))v36->lpVtbl->Release)(v36);
          }
          v22 = v40;
          ILFree(pidl);
          v23 = (v22 & 2) != 0;
          v12 = (IUnknown **)v39;
          if ( v23 )
            ++v18;
          v24 = v19 + 1;
          if ( v23 )
            v24 = v19;
          v19 = v24;
        }
      }
      while ( v19 < v16 );
      v17 = a9;
    }
    v25 = v18 + v17;
    LODWORD(v36) = 0;
    v40 = 0;
    if ( v18 + v17 < v31 )
    {
      v26 = a7;
      v27 = v39;
      do
      {
        if ( v26 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pidl) )
        {
          break;
        }
        v28 = (IUnknown *)*((_QWORD *)v27 + 1);
        ++v25;
        v39 = 0LL;
        IUnknown_SetSite((IUnknown *)a2, v28);
        v15 = ((__int64 (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, CFolderMenu **))a2->lpVtbl->BindToObject)(
                a2,
                pidl,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v39);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v15 >= 0 )
        {
          LODWORD(v30) = a5;
          CFolderMenu::_InsertCommandToMenu(
            v27,
            v39,
            v33,
            v34,
            v30,
            a6,
            v26,
            &v36,
            &v40,
            *((_DWORD *)v27 + 27) == 0,
            &v32);
          (*(void (__fastcall **)(CFolderMenu *))(*(_QWORD *)v39 + 16LL))(v39);
          v26 = v32;
        }
        ILFree(pidl);
      }
      while ( v25 < v31 );
      v10 = v40;
      a7 = v26;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v10 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v34);
  }
  *v35 = a7;
  return (unsigned int)v15;
}
