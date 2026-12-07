/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForLsa@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LaunchUmfdHostWithVirtualAccount
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID lpThreadParameter)
{
  BOOL v2; // eax
  unsigned int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax

  g_pfnGdiFlush();
  v2 = SetEvent(lpThreadParameter);
  v3 = 0;
  if ( v2 )
  {
    if ( (int)WaitForLsa() < 0 )
    {
      return v3;
    }
    v6 = !LaunchUmfdHostWithVirtualAccount() ? 0x80004005 : 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError < 0;
    if ( LastError <= 0 )
    {
      goto LABEL_7;
    }
    v6 = (unsigned __int16)LastError | 0x80070000;
  }
  v5 = v6 < 0;
LABEL_7:
  if ( !v5 )
  {
    v3 = 1;
    gUmfdHostThreadProcExecuted = 1;
  }
  return v3;
}
