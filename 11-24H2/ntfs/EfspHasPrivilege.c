/*
 * XREFs of EfspHasPrivilege @ 0x140057A40
 * Callers:
 *     EfpsPerformAccessCheck @ 0x140129A74 (EfpsPerformAccessCheck.c)
 *     EfspPostCreate @ 0x14014BAEC (EfspPostCreate.c)
 * Callees:
 *     <none>
 */

bool __fastcall EfspHasPrivilege(void *a1)
{
  bool v1; // bl
  unsigned int i; // edx
  PVOID TokenInformation; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  TokenInformation = 0LL;
  if ( SeQueryInformationToken(a1, TokenPrivileges, &TokenInformation) >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)TokenInformation; ++i )
    {
      if ( *((_DWORD *)TokenInformation + 3 * i + 1) == 18 && !*((_DWORD *)TokenInformation + 3 * i + 2) )
      {
        v1 = (*((_BYTE *)TokenInformation + 12 * i + 12) & 2) != 0;
        break;
      }
    }
  }
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  return v1;
}
