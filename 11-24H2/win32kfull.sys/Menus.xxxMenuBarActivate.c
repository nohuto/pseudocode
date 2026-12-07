/*
 * XREFs of ?xxxMenuBarActivate@Menus@@YAXPEAUtagWND@@K_J@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     xxxClientMenuBarActivate
 */

void __fastcall Menus::xxxMenuBarActivate(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  v4 = 0LL;
  if ( a1 )
  {
    v4 = *(_QWORD *)a1;
  }
  xxxClientMenuBarActivate(v4, a2, a3);
}
