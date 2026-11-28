/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14001A00C
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400E48D0 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( hObject )
    {
      NtSetIRTimer(hObject, 0LL);
      CloseHandle(hObject);
      hObject = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
      dword_1400E2980 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400E4630);
  }
  return v0;
}
