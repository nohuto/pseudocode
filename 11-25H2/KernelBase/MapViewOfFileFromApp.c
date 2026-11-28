/*
 * XREFs of MapViewOfFileFromApp @ 0x1800C6490
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     MapViewOfFileExNuma @ 0x18001B320 (MapViewOfFileExNuma.c)
 */

PVOID __cdecl MapViewOfFileFromApp(
        HANDLE hFileMappingObject,
        ULONG DesiredAccess,
        ULONG64 FileOffset,
        SIZE_T NumberOfBytesToMap)
{
  int v8; // eax
  BOOLEAN HasCapability; // [rsp+68h] [rbp+10h] BYREF

  if ( (DesiredAccess & 0x20) == 0 )
    return MapViewOfFileExNuma(
             hFileMappingObject,
             DesiredAccess,
             HIDWORD(FileOffset),
             FileOffset,
             NumberOfBytesToMap,
             0LL,
             0xFFFFFFFF);
  if ( (DesiredAccess & 3) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  HasCapability = 0;
  v8 = RtlCheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability);
  if ( v8 >= 0 )
  {
    if ( !HasCapability )
    {
      RtlSetLastWin32Error(5u);
      return 0LL;
    }
    return MapViewOfFileExNuma(
             hFileMappingObject,
             DesiredAccess,
             HIDWORD(FileOffset),
             FileOffset,
             NumberOfBytesToMap,
             0LL,
             0xFFFFFFFF);
  }
  BaseSetLastNTError(v8);
  return 0LL;
}
