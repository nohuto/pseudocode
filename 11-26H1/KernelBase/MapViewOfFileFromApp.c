/*
 * XREFs of MapViewOfFileFromApp @ 0x1800A3E80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     MapViewOfFileExNuma @ 0x1800A3F70 (MapViewOfFileExNuma.c)
 */

PVOID __cdecl MapViewOfFileFromApp(
        HANDLE hFileMappingObject,
        ULONG DesiredAccess,
        ULONG64 FileOffset,
        SIZE_T NumberOfBytesToMap)
{
  DWORD v5; // edi
  int v8; // eax
  BOOLEAN HasCapability; // [rsp+68h] [rbp+10h] BYREF
  ULONG64 dwFileOffsetHigh; // [rsp+70h] [rbp+18h]

  dwFileOffsetHigh = FileOffset;
  v5 = FileOffset;
  if ( (DesiredAccess & 0x20) == 0 )
    return MapViewOfFileExNuma(
             hFileMappingObject,
             DesiredAccess,
             HIDWORD(dwFileOffsetHigh),
             v5,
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
             HIDWORD(dwFileOffsetHigh),
             v5,
             NumberOfBytesToMap,
             0LL,
             0xFFFFFFFF);
  }
  BaseSetLastNTError(v8);
  return 0LL;
}
