/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown *this,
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
  IUnknown *v27; // r14
  IUnknown *v28; // rdx
  unsigned int v30; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v32; // [rsp+68h] [rbp-49h]
  HMENU v33; // [rsp+70h] [rbp-41h]
  unsigned int *v34; // [rsp+78h] [rbp-39h]
  IUnknown *v35; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPITEMIDLIST pidl; // [rsp+90h] [rbp-21h] BYREF
  IUnknown **v38; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp-11h] BYREF

  v34 = a8;
  v10 = 0;
  v31 = a7;
  v12 = (IUnknown **)this;
  lpVtbl = a2->lpVtbl;
  v33 = a4;
  v32 = a3;
  v38 = (IUnknown **)this;
  EnumObjects = lpVtbl->EnumObjects;
  punk = 0LL;
  v15 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))EnumObjects)(a2, 0LL, 96LL, &punk);
  if ( !v15 )
  {
    IUnknown_SetSite(punk, v12[1]);
    v39 = 0;
    v30 = 0;
    v16 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v12, (struct IEnumIDList *)punk, a2, a3, &v39, &v30);
    v17 = a9;
    if ( a9 > v39 )
    {
      v16 = a9 - v39;
    }
    pidl = 0LL;
    v18 = 0;
    v19 = 0;
    if ( v16 )
    {
      do
      {
        if ( v15 )
        {
          break;
        }
        v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pidl,
                0LL);
        if ( v15 >= 0 )
        {
          v20 = a2->lpVtbl;
          v39 = 0;
          BindToObject = v20->BindToObject;
          v35 = 0LL;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown **))BindToObject)(
                 a2,
                 pidl,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v35) >= 0 )
          {
            IUnknown_SetSite(v35, v12[1]);
            IUnknown_SetSelection(v35, v32);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v35->lpVtbl[2].AddRef)(
              v35,
              v32,
              0LL,
              &v39);
            IUnknown_SetSite(v35, 0LL);
            ((void (__fastcall *)(IUnknown *))v35->lpVtbl->Release)(v35);
          }
          v22 = v39;
          ILFree(pidl);
          v23 = (v22 & 2) != 0;
          v12 = v38;
          if ( v23 )
          {
            ++v18;
          }
          v24 = v19 + 1;
          if ( v23 )
          {
            v24 = v19;
          }
          v19 = v24;
        }
      }
      while ( v19 < v16 );
      v17 = a9;
    }
    v25 = v18 + v17;
    LODWORD(v35) = 0;
    v39 = 0;
    if ( v18 + v17 < v30 )
    {
      v26 = a7;
      v27 = (IUnknown *)v38;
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
        v28 = (IUnknown *)v27[1].lpVtbl;
        ++v25;
        v38 = 0LL;
        IUnknown_SetSite((IUnknown *)a2, v28);
        v15 = ((__int64 (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, IUnknown ***))a2->lpVtbl->BindToObject)(
                a2,
                pidl,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v38);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v15 >= 0 )
        {
          CFolderMenu::_InsertCommandToMenu(
            (__int64)v27,
            (IUnknown *)v38,
            v32,
            v33,
            a5,
            a6,
            v26,
            &v35,
            (int *)&v39,
            HIDWORD(v27[13].lpVtbl) == 0,
            &v31);
          ((void (__fastcall *)(IUnknown **))(*v38)[2].lpVtbl)(v38);
          v26 = v31;
        }
        ILFree(pidl);
      }
      while ( v25 < v30 );
      v10 = v39;
      a7 = v26;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v10 & 4) != 0 )
    {
      SHEnableMenuCheckMarkOrBmp(v33);
    }
  }
  *v34 = a7;
  return (unsigned int)v15;
}
