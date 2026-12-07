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
  __int64 v2; // rbx
  const struct tagTHREADINFO **v3; // rdi
  __int64 v5; // rdx
  unsigned int v6; // r9d
  int v7; // r8d
  int v8; // ecx

  TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)a1);
  v2 = 0LL;
  v3 = TopLevelWindow;
  if ( !TopLevelWindow
    || !IsHungWindow(TopLevelWindow)
    || !_ShouldGhostWindow((const struct tagWND *)v3)
    || GetGhostProp((const struct tagWND *)v3, v5) )
  {
    return 0LL;
  }
  v6 = *((unsigned __int8 *)v3[5] + 233);
  v7 = (v6 >> 4) & 2 | 1;
  if ( (v6 & 0x40) == 0 )
  {
    v7 = (v6 >> 4) & 2;
  }
  v8 = v7 | 1;
  if ( (v6 & 0x80u) == 0 )
  {
    v8 = v7;
  }
  if ( !v8 )
  {
    return v3;
  }
  return (const struct tagTHREADINFO **)v2;
}
