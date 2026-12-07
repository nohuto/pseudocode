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
  unsigned int v5; // r9d
  int v6; // r8d
  int v7; // ecx

  TopLevelWindow = (const struct tagTHREADINFO **)GetTopLevelWindow((__int64)a1);
  v2 = 0LL;
  v3 = TopLevelWindow;
  if ( !TopLevelWindow
    || !IsHungWindow(TopLevelWindow)
    || !_ShouldGhostWindow((const struct tagWND *)v3)
    || GetGhostProp((const struct tagWND *)v3) )
  {
    return 0LL;
  }
  v5 = *((unsigned __int8 *)v3[5] + 233);
  v6 = (v5 >> 4) & 2 | 1;
  if ( (v5 & 0x40) == 0 )
  {
    v6 = (v5 >> 4) & 2;
  }
  v7 = v6 | 1;
  if ( (v5 & 0x80u) == 0 )
  {
    v7 = v6;
  }
  if ( !v7 )
  {
    return v3;
  }
  return (const struct tagTHREADINFO **)v2;
}
