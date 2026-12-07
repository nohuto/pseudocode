/*
 * XREFs of IsTopLevelOrLayeredChildWindow
 * Callers:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     NtUserGetWindowCompositionAttribute
 *     NtUserSetWindowCompositionAttribute
 *     NtUserUpdateLayeredWindow
 *     xxxSetWindowStyle
 * Callees:
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 */

__int64 __fastcall IsTopLevelOrLayeredChildWindow(__int64 a1)
{
  __int64 v1; // r9
  __int64 DesktopWindow; // rax
  __int64 v4; // rdx
  unsigned int v5; // r10d

  v1 = a1;
  if ( *(_QWORD *)(a1 + 104) )
  {
    DesktopWindow = GetDesktopWindow(a1);
    if ( v4 == DesktopWindow )
    {
      return 1LL;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) == 0 )
  {
    return 0LL;
  }
  do
  {
    if ( IsTopLevelWindow(v1) )
    {
      break;
    }
    v1 = *(_QWORD *)(v1 + 104);
  }
  while ( v1 );
  LOBYTE(v5) = v1 != 0;
  return v5;
}
