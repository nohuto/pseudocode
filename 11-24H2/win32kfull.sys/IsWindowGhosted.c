/*
 * XREFs of ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSetWindowPosAndBand
 * Callees:
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 */

char __fastcall IsWindowGhosted(const struct tagWND *a1)
{
  __int16 v2; // bx
  char v3; // di

  v2 = **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL);
  v3 = 0;
  if ( v2 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 900LL)
    && (GetGhostProp(a1) || GetFrostProp(a1)) )
  {
    return 1;
  }
  return v3;
}
