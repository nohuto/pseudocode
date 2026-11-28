/*
 * XREFs of _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x180137A04
 * Callers:
 *     CreateFile2FromAppW @ 0x18010C380 (CreateFile2FromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x1801111F0 (GetFileAttributesExFromAppW.c)
 *     FindFirstFileExFromAppW @ 0x180118AA0 (FindFirstFileExFromAppW.c)
 *     CopyFileFromAppW @ 0x180137A70 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x180137B20 (CreateDirectoryFromAppW.c)
 *     DeleteFileFromAppW @ 0x180137C50 (DeleteFileFromAppW.c)
 *     MoveFileFromAppW @ 0x180137CF0 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x180137DA0 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x180137E40 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x180137F30 (SetFileAttributesFromAppW.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::ShouldBrokerFromAppApi(int a1)
{
  bool v1; // sf
  char result; // al

  if ( a1 != 5 )
    return 0;
  if ( RtlIsThreadWithinLoaderCallout() )
    return 0;
  if ( (NtCurrentPeb()->BitField & 0x20) == 0 )
    return 0;
  if ( (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
    return 0;
  v1 = RtlIsApiSetImplemented("ext-ms-win-winrt-storage-win32broker-l1") < 0;
  result = 1;
  if ( v1 )
    return 0;
  return result;
}
