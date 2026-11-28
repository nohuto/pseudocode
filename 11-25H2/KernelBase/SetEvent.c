/*
 * XREFs of SetEvent @ 0x1800B7AE0
 * Callers:
 *     OutputDebugStringA @ 0x1800C52F0 (OutputDebugStringA.c)
 *     AppXPostSuccessExtension @ 0x180100230 (AppXPostSuccessExtension.c)
 *     AppXReleaseAppXContext @ 0x180107330 (AppXReleaseAppXContext.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18017BC2C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtSetEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
