/*
 * XREFs of ?TryShowFindMyMousePersistent@@YAXXZ
 * Callers:
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryShowFindMyMousePersistent(void)
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  void *v4; // rax
  _DWORD *v5; // rax

  v1 = *(_DWORD *)UPDWORDPointer(8248LL);
  if ( (v1 & 2) == 0 && (*(_DWORD *)(W32GetUserSessionState(v0) + 54356) & 0x4000) != 0 && (v1 & 1) != 0 )
  {
    v4 = (void *)ReferenceDwmApiPort(v3, v2);
    if ( (int)DwmAsyncToggleFindMyMouse(v4, 0, 0) >= 0 )
    {
      v5 = (_DWORD *)UPDWORDPointer(8248LL);
      *v5 |= 2u;
    }
  }
}
