/*
 * XREFs of SHCreateShellFolderViewEx @ 0x1803093A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1801500C0 (SHCreateShellFolderView.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180308BDC (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  bool v4; // zf
  CWrapOldCallback *v5; // rax
  IShellFolderViewCB *v6; // rbx
  HRESULT v7; // edi
  SFV_CREATE pcsfva; // [rsp+20h] [rbp-28h] BYREF

  *(&pcsfva.cbSize + 1) = 0;
  pcsfva.psfvcb = 0LL;
  v4 = pcsfv->pfnCallback == 0LL;
  pcsfva.cbSize = 32;
  pcsfva.pshf = pcsfv->pshf;
  pcsfva.psvOuter = pcsfv->psvOuter;
  if ( v4 || (v5 = (CWrapOldCallback *)operator new(0x80uLL)) == 0LL )
    v6 = 0LL;
  else
    v6 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v5, pcsfv);
  pcsfva.psfvcb = v6;
  v7 = SHCreateShellFolderView(&pcsfva, ppsv);
  if ( v6 )
    ((void (__fastcall *)(IShellFolderViewCB *))v6->lpVtbl[2].MessageSFVCB)(v6);
  return v7;
}
