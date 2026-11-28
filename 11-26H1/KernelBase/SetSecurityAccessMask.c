/*
 * XREFs of SetSecurityAccessMask @ 0x180100110
 * Callers:
 *     SetFileSecurityW @ 0x1800FFF40 (SetFileSecurityW.c)
 * Callees:
 *     <none>
 */

void __stdcall SetSecurityAccessMask(SECURITY_INFORMATION SecurityInformation, LPDWORD DesiredAccess)
{
  DWORD v2; // eax

  v2 = 0;
  *DesiredAccess = 0;
  if ( (SecurityInformation & 0x10000) != 0 )
  {
    v2 = 17563648;
    *DesiredAccess = 17563648;
  }
  if ( (SecurityInformation & 0x11) != 0 || (SecurityInformation & 2) != 0 )
  {
    v2 |= 0x80000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 4) != 0 )
  {
    v2 |= 0x40000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x20) != 0 )
  {
    v2 |= 0x40000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x40) != 0 )
  {
    v2 |= 0x1000000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x80u) != 0 )
  {
    v2 |= 0x40000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x100) != 0 )
  {
    v2 |= 0x40000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 8) != 0 )
  {
    v2 |= 0x1000000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x1F8) != 0 && (SecurityInformation & 0x50000000) != 0 )
    *DesiredAccess = v2 | 0x1000000;
}
