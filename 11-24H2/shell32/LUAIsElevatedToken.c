/*
 * XREFs of LUAIsElevatedToken @ 0x18019C974
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800F70B4 (LUAIsUserUACAdmin.c)
 *     LUAGetUserType @ 0x18019C884 (LUAGetUserType.c)
 *     LUAIsUserUACAdminEx @ 0x180582E70 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsElevatedToken(HANDLE TokenHandle, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  v9 = 0;
  *a2 = 0;
  TokenInformation = 1;
  *a3 = 1;
  result = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 2
      || TokenInformation == 1
      && (*a3 = 0, result = NtQueryInformationToken(TokenHandle, TokenElevation, &v9, 4u, &ReturnLength), result >= 0)
      && v9 )
    {
      *a2 = 1;
    }
  }
  return result;
}
