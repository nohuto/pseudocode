/*
 * XREFs of _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DCA4
 * Callers:
 *     FindFirstFileExFromAppW @ 0x180105400 (FindFirstFileExFromAppW.c)
 *     GetFileAttributesExFromAppW @ 0x180105540 (GetFileAttributesExFromAppW.c)
 *     CreateFile2FromAppW @ 0x180105660 (CreateFile2FromAppW.c)
 *     CopyFileFromAppW @ 0x18012DD10 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x18012DDB0 (CreateDirectoryFromAppW.c)
 *     DeleteFileFromAppW @ 0x18012DEE0 (DeleteFileFromAppW.c)
 *     MoveFileFromAppW @ 0x18012DF80 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x18012E030 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x18012E0D0 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x18012E1A0 (SetFileAttributesFromAppW.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::ShouldBrokerFromAppApi(int a1)
{
  char v1; // bl

  v1 = 0;
  if ( a1 == 5
    && !RtlIsThreadWithinLoaderCallout()
    && (NtCurrentPeb()->BitField & 0x20) != 0
    && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
  {
    return RtlIsApiSetImplemented("ext-ms-win-winrt-storage-win32broker-l1") >= 0;
  }
  return v1;
}
