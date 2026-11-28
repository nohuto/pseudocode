/*
 * XREFs of Wow64RevertWow64FsRedirection @ 0x18010D780
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall Wow64RevertWow64FsRedirection(PVOID OlValue)
{
  int v1; // eax
  PVOID OldFsRedirectionLevel; // [rsp+38h] [rbp+10h] BYREF

  OldFsRedirectionLevel = 0LL;
  v1 = RtlWow64EnableFsRedirectionEx(OlValue, &OldFsRedirectionLevel);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
