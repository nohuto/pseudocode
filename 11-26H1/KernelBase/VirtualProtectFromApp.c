/*
 * XREFs of VirtualProtectFromApp @ 0x180182100
 * Callers:
 *     <none>
 * Callees:
 *     VirtualProtectEx @ 0x1800BB930 (VirtualProtectEx.c)
 *     CheckTokenCapability @ 0x1800E2E50 (CheckTokenCapability.c)
 */

BOOL __cdecl VirtualProtectFromApp(PVOID Address, SIZE_T Size, ULONG NewProtection, PULONG OldProtection)
{
  BOOL HasCapability; // [rsp+70h] [rbp+18h] BYREF

  HasCapability = 0;
  if ( (NewProtection & 0xF0) != 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0;
    if ( !HasCapability )
    {
      RtlSetLastWin32Error(5u);
      return 0;
    }
  }
  return VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, Address, Size, NewProtection, OldProtection);
}
