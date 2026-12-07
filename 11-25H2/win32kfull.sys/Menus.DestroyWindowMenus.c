/*
 * XREFs of ?DestroyWindowMenus@Menus@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 */

void __fastcall Menus::DestroyWindowMenus(struct tagWND *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(*((_QWORD *)a1 + 5) + 352LL);
  if ( v2 )
  {
    Menus::DestroyMenu(v2);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 352LL) = 0LL;
  }
  v3 = *(void **)(*((_QWORD *)a1 + 5) + 344LL);
  if ( v3 )
  {
    Menus::DestroyMenu(v3);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL) = 0LL;
  }
}
