/*
 * XREFs of SHDuplicateHandle
 * Callers:
 *     NotifyLinkTrackingServiceOfMove
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHDuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v4;
}
