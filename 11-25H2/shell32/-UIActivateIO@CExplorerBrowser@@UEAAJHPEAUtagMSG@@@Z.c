/*
 * XREFs of ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z @ 0x1802CD120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180053D40 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::UIActivateIO(CExplorerBrowser *this, int a2, struct tagMSG *a3)
{
  unsigned int v3; // ebx
  HWND v6; // rcx

  v3 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    LOBYTE(v3) = (int)IsVK_TABCycler(a3) <= 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             a2 != 0 ? 2 : 0,
             v3 + 1);
  }
  else if ( a2 )
  {
    v6 = (HWND)*((_QWORD *)this + 23);
    if ( v6 )
      SetFocus(v6);
  }
  return v3;
}
