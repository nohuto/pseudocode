/*
 * XREFs of ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     NtUserQueryWindow
 * Callees:
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 */

const struct tagTHREADINFO **__fastcall ShouldProcessHungWindow(struct tagWND *a1)
{
  const struct tagTHREADINFO **TopLevelWindow; // rax
  __int64 v2; // rdx
  __int64 v3; // rbx
  const struct tagTHREADINFO **v4; // rdi
  __int64 v6; // rdx
  unsigned int v7; // r9d
  int v8; // r8d
  int v9; // ecx

  TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)a1);
  v3 = 0LL;
  v4 = TopLevelWindow;
  if ( !TopLevelWindow
    || !IsHungWindow(TopLevelWindow, v2)
    || !_ShouldGhostWindow((const struct tagWND *)v4)
    || GetGhostProp((const struct tagWND *)v4, v6) )
  {
    return 0LL;
  }
  v7 = *((unsigned __int8 *)v4[5] + 233);
  v8 = (v7 >> 4) & 2 | 1;
  if ( (v7 & 0x40) == 0 )
  {
    v8 = (v7 >> 4) & 2;
  }
  v9 = v8 | 1;
  if ( (v7 & 0x80u) == 0 )
  {
    v9 = v8;
  }
  if ( !v9 )
  {
    return v4;
  }
  return (const struct tagTHREADINFO **)v3;
}
