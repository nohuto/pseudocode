/*
 * XREFs of ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180132130
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180132ABC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x1803C9EB4 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateViewObject(
        IShellFolder *this,
        HWND hWnd,
        IID *riid,
        IShellView **ppsv)
{
  __int64 v5; // rax
  IShellFolderViewCB *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  CControlPanelCategoryViewCallback *v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelCategoryViewCallback *v16; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  v8 = 0LL;
  if ( v5 )
  {
    v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v9 )
    {
      v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v10 )
      {
        *ppsv = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(v9, 4LL);
    }
    else
    {
      pdcm.hwnd = hWnd;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = this;
      memset(&pdcm.cidl, 0, 40);
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, (void **)ppsv);
    }
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v14 = (CControlPanelCategoryViewCallback *)operator new(0x60uLL);
    v16 = v14;
    if ( v14 )
      v8 = (IShellFolderViewCB *)CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
                                   v14,
                                   (struct CControlPanelCategoryFolder *)this);
    pcsfv.psfvcb = v8;
    QISearch(this, &stru_1806205F0, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v11 = SHCreateShellFolderView(&pcsfv, ppsv);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.pshf);
    SafeRelease<IViewSettings>((__int64 *)&pcsfv.psfvcb);
  }
  return v11;
}
