/*
 * XREFs of OpenFileMappingFromApp @ 0x18010EF00
 * Callers:
 *     <none>
 * Callees:
 *     OpenFileMappingW @ 0x180067F50 (OpenFileMappingW.c)
 *     CheckTokenCapability @ 0x1800E23D0 (CheckTokenCapability.c)
 */

HANDLE __cdecl OpenFileMappingFromApp(ULONG DesiredAccess, BOOL InheritHandle, PCWSTR Name)
{
  ULONG v7; // ecx
  BOOL HasCapability; // [rsp+38h] [rbp+10h] BYREF

  HasCapability = 0;
  if ( (unsigned int)InheritHandle > 1 )
  {
    v7 = 87;
LABEL_5:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  if ( (DesiredAccess & 0x20) == 0 )
    return OpenFileMappingW(DesiredAccess, InheritHandle, Name);
  if ( CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
  {
    if ( HasCapability )
      return OpenFileMappingW(DesiredAccess, InheritHandle, Name);
    v7 = 5;
    goto LABEL_5;
  }
  return 0LL;
}
