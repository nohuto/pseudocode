/*
 * XREFs of UserGetMiniWinInfo
 * Callers:
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?InitializeMiniWinInfo@@YAXQEBUtagWND@@PEAUtagMINIWINDOWINFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall UserGetMiniWinInfo(int a1, struct tagMINIWINDOWINFO *a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  const struct tagWND *v6; // rax
  const struct tagWND *v7; // rdi

  v5 = 0;
  v6 = (const struct tagWND *)HMValidateHandleNoSecure(a1, 1);
  v7 = v6;
  if ( v6 )
  {
    InitializeMiniWinInfo(v6, a2);
    v5 = 1;
    *a3 = *((_DWORD *)v7 + 64);
  }
  return v5;
}
