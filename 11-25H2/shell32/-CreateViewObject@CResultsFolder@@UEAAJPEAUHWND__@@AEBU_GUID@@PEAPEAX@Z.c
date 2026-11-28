/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180427CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800A9270 (__.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180426F80 (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CResultsMenuCB@@QEAA@XZ @ 0x180427010 (--0CResultsMenuCB@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  _QWORD *v9; // rcx
  CResultsFolderViewCB *v10; // rax
  IShellFolderViewCB *v11; // rsi
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  CResultsMenuCB *v14; // rax
  IContextMenuCB *v15; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-69h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-49h] BYREF
  IShellView *ppsv; // [rsp+90h] [rbp+7h] BYREF
  __int128 v20; // [rsp+98h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467262;
  if ( _(a3, &IID_IShellView) )
  {
    v8 = -2147467259;
    if ( !*(_QWORD *)(this + 136) )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      v10 = (CResultsFolderViewCB *)operator new(0x60uLL);
      *(_QWORD *)&v20 = v10;
      if ( v10 )
        v11 = (IShellFolderViewCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                      v10,
                                      (struct CResultsFolder *)(this - 32),
                                      *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
      else
        v11 = 0LL;
      pcsfv.psfvcb = v11;
      if ( v11 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
        ppsv = 0LL;
        v8 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v8 >= 0 )
        {
          *(_QWORD *)&v20 = 0LL;
          v8 = ((__int64 (__fastcall *)(IShellView *, GUID *, __int128 *))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v20);
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IShellView *, struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                   ppsv,
                   a3,
                   a4);
            v12 = v20;
            if ( v8 >= 0 )
              *(_QWORD *)(this + 136) = v20;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_13;
      }
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    if ( _(v9, &IID_IContextMenu) )
    {
      v14 = (CResultsMenuCB *)operator new(0x20uLL);
      *(_QWORD *)&v20 = v14;
      if ( v14 )
      {
        v15 = (IContextMenuCB *)CResultsMenuCB::CResultsMenuCB(v14);
        v11 = (IShellFolderViewCB *)v15;
        if ( v15 )
        {
          v20 = 0LL;
          pdcm.hwnd = a2;
          pdcm.pcmcb = v15;
          pdcm.pidlFolder = 0LL;
          pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
          memset(&pdcm.cidl, 0, 24);
          *(_QWORD *)&pdcm.cKeys = 2LL;
          pdcm.aKeys = (const HKEY *)&v20;
          v8 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, a4);
LABEL_13:
          ((void (__fastcall *)(IShellFolderViewCB *))v11->lpVtbl[2].MessageSFVCB)(v11);
          return (unsigned int)v8;
        }
      }
      return (unsigned int)-2147024882;
    }
    if ( _(v13, &IID_INewItemAdvisor) )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(this - 8))(
                             *(_QWORD *)(this - 8),
                             a3,
                             a4);
  }
  return (unsigned int)v8;
}
