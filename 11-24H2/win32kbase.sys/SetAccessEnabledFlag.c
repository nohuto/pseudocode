/*
 * XREFs of ?SetAccessEnabledFlag@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

void __fastcall SetAccessEnabledFlag(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rax

  v3 = *(unsigned int *)(W32GetUserSessionState(a1, a2) + 21652);
  if ( (v3 & 1) != 0 )
  {
    goto LABEL_2;
  }
  v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21652);
  if ( (v3 & 4) != 0 )
  {
    goto LABEL_2;
  }
  v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21756);
  if ( (v3 & 1) != 0
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21756), (v3 & 4) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22228), (v3 & 4) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21764), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 21764), (v3 & 4) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22100), (v3 & 1) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22100), (v3 & 4) != 0)
    || (v3 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22132), (v3 & 1) != 0)
    || (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 54352) & 0x8000) != 0 )
  {
LABEL_2:
    UserSessionState = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(UserSessionState + 54352) |= 0x100u;
  }
  else
  {
    v5 = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(v5 + 54352) &= ~0x100u;
  }
}
