/*
 * XREFs of ?TryStopFindMyMouseOneShot@@YAXXZ
 * Callers:
 *     EditionHandleSonarKeyEvent
 *     EditionStopSonar
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryStopFindMyMouseOneShot(void)
{
  _DWORD *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  void *v3; // rax

  v0 = (_DWORD *)UPDWORDPointer(8248LL);
  if ( (*v0 & 0x10) != 0 )
  {
    v2 = *v0 & 0xFFFFFFEF;
    *v0 = v2;
    if ( (v2 & 2) == 0 )
    {
      v3 = (void *)ReferenceDwmApiPort(v2, v1);
      DwmAsyncToggleFindMyMouse(v3, 1, 0);
    }
  }
}
