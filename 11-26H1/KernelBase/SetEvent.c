/*
 * XREFs of SetEvent @ 0x1800B7D40
 * Callers:
 *     OutputDebugStringA @ 0x1800C7D50 (OutputDebugStringA.c)
 *     AppXReleaseAppXContext @ 0x180102720 (AppXReleaseAppXContext.c)
 *     AppXPostSuccessExtension @ 0x180103C60 (AppXPostSuccessExtension.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18017CAF0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
