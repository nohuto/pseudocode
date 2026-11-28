/*
 * XREFs of ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A5BB0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180073460 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800A9270 (__.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 */

HRESULT __fastcall CCommandFolder::CreateViewObject(CCommandFolder *this, HWND a2, struct _GUID *a3, void **a4)
{
  _QWORD *v4; // rcx
  IShellFolder *v5; // r8
  IShellView **v6; // r9
  IShellFolder *v8; // r8
  void **v9; // r9
  const IID *v10; // r10
  HWND v11; // r11
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-19h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp+7h] BYREF

  if ( _(a3, &IID_IShellView) )
  {
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.cbSize = 32;
    pcsfv.pshf = v5;
    *(_OWORD *)&pcsfv.psvOuter = 0LL;
    return SHCreateShellFolderView(&pcsfv, v6);
  }
  else if ( _(v4, &IID_IContextMenu) )
  {
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    memset(&pdcm.cidl, 0, 40);
    pdcm.psf = v8;
    pdcm.hwnd = v11;
    return SHCreateDefaultContextMenu(&pdcm, v10, v9);
  }
  else
  {
    *v9 = 0LL;
    return -2147467262;
  }
}
