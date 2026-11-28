/*
 * XREFs of ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180383F70
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803850E0 (-s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x180383A70 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180384F1C (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::OnDestroy(CManageLibraryDialog *this)
{
  CExplorerBrowserHost *v2; // rcx
  HHOOK v3; // rcx
  HICON v4; // rax

  CManageLibraryLocationBase::_OnDestroy((CManageLibraryDialog *)((char *)this + 256));
  v2 = (CExplorerBrowserHost *)*((_QWORD *)this + 91);
  if ( v2 )
    CExplorerBrowserHost::Destroy(v2);
  v3 = (HHOOK)*((_QWORD *)this + 89);
  if ( v3 )
  {
    UnhookWindowsHookEx(v3);
    *((_QWORD *)this + 89) = 0LL;
    TlsSetValue(g_tlsManageLibraryDialog, 0LL);
  }
  v4 = (HICON)SendMessageW(*((HWND *)this + 81), 0x7Fu, 0LL, 0LL);
  if ( v4 )
    DestroyIcon(v4);
  return 0LL;
}
