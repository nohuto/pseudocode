/*
 * XREFs of CreateFileMappingFromApp @ 0x1800A3AC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateFileMappingNumaW @ 0x1800A3B90 (CreateFileMappingNumaW.c)
 */

HANDLE __cdecl CreateFileMappingFromApp(
        HANDLE hFile,
        PSECURITY_ATTRIBUTES SecurityAttributes,
        ULONG PageProtection,
        ULONG64 MaximumSize,
        PCWSTR Name)
{
  DWORD dwMaximumSizeLow; // edi
  int v9; // eax
  BOOLEAN HasCapability; // [rsp+70h] [rbp+18h] BYREF
  ULONG64 dwMaximumSizeHigh; // [rsp+78h] [rbp+20h]

  dwMaximumSizeHigh = MaximumSize;
  dwMaximumSizeLow = MaximumSize;
  if ( (PageProtection & 0xF0) == 0 && ((PageProtection & 0x1000000) == 0 || (PageProtection & 0x11000000) != 0) )
    return CreateFileMappingNumaW(
             hFile,
             SecurityAttributes,
             PageProtection,
             HIDWORD(dwMaximumSizeHigh),
             dwMaximumSizeLow,
             Name,
             0xFFFFFFFF);
  HasCapability = 0;
  v9 = RtlCheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    return 0LL;
  }
  if ( HasCapability )
    return CreateFileMappingNumaW(
             hFile,
             SecurityAttributes,
             PageProtection,
             HIDWORD(dwMaximumSizeHigh),
             dwMaximumSizeLow,
             Name,
             0xFFFFFFFF);
  RtlSetLastWin32Error(5u);
  return 0LL;
}
