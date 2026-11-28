/*
 * XREFs of ?SetForegroundPrivileged@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x1801CB2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DialogManager::SetForegroundPrivileged(DialogManager *this, HWND a2)
{
  HWND ForegroundWindow; // rax
  HWND Ancestor; // rbx
  __int64 result; // rax

  ForegroundWindow = GetForegroundWindow();
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( Ancestor != GetAncestor(a2, 3u) )
    return 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( (int)result < 0 )
    return result;
  if ( SetForegroundWindow(a2) )
    return 0LL;
  else
    return 2147942405LL;
}
