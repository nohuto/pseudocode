/*
 * XREFs of CheckTokenCapability @ 0x1800E2E50
 * Callers:
 *     MapViewOfFile3FromApp @ 0x18010F8C0 (MapViewOfFile3FromApp.c)
 *     OpenFileMappingFromApp @ 0x180111C20 (OpenFileMappingFromApp.c)
 *     VirtualProtectFromApp @ 0x180182100 (VirtualProtectFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOL HasCapability)
{
  int v4; // eax
  BOOLEAN HasCapabilitya; // [rsp+38h] [rbp+10h] BYREF

  HasCapabilitya = 0;
  if ( CapabilitySidToCheck && HasCapability )
  {
    *HasCapability = 0;
    v4 = RtlCheckTokenCapability(TokenHandle, CapabilitySidToCheck, &HasCapabilitya);
    if ( v4 < 0 )
    {
      BaseSetLastNTError(v4);
      return 0;
    }
    else
    {
      if ( HasCapabilitya )
        *HasCapability = 1;
      return 1;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
