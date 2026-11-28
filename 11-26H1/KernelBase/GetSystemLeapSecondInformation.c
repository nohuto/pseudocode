/*
 * XREFs of GetSystemLeapSecondInformation @ 0x18018C180
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetSystemLeapSecondInformation(PBOOL Enabled, PDWORD Flags)
{
  int v4; // eax
  int SystemInformation; // [rsp+40h] [rbp+18h] BYREF
  DWORD v7; // [rsp+44h] [rbp+1Ch]

  LOBYTE(v7) = 0;
  SystemInformation = 0;
  v4 = NtQuerySystemInformation(SystemLeapSecondInformation, &SystemInformation, 8u, 0LL);
  if ( v4 >= 0 )
  {
    *Enabled = (unsigned __int8)SystemInformation;
    *Flags = v7;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v4);
    return 0;
  }
}
