/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x1802E14F4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802E2DB0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetKeyStateFlagsFromKeyState(void)
{
  unsigned int v0; // ebx
  SHORT KeyState; // ax
  unsigned int v2; // ecx

  v0 = (GetKeyState(16) >> 31) & 4;
  KeyState = GetKeyState(17);
  v2 = v0 | 8;
  if ( KeyState >= 0 )
    return v0;
  return v2;
}
