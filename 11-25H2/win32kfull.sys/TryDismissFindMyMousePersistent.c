/*
 * XREFs of ?TryDismissFindMyMousePersistent@@YAXXZ
 * Callers:
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryDismissFindMyMousePersistent(void)
{
  void *v0; // rax
  _DWORD *v1; // rax

  if ( (*(_DWORD *)UPDWORDPointer(8248LL) & 2) != 0 )
  {
    v0 = (void *)ReferenceDwmApiPort();
    if ( (int)DwmAsyncToggleFindMyMouse(v0, 1, 0) >= 0 )
    {
      v1 = (_DWORD *)UPDWORDPointer(8248LL);
      *v1 &= ~2u;
    }
  }
}
