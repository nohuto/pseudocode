/*
 * XREFs of ?WaitForLsa@@YAJXZ @ 0x1400401A4
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140061A60 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WaitForLsa(void)
{
  unsigned int v0; // ebx
  HANDLE EventW; // rdi
  signed int LastError; // eax

  v0 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
    goto LABEL_7;
  if ( GetLastError() != 183 )
    return v0;
  EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
  {
LABEL_7:
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    CloseHandle(EventW);
    return v0;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  else
    return (unsigned int)LastError;
}
