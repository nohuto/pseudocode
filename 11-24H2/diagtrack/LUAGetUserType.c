/*
 * XREFs of LUAGetUserType @ 0x18034CDD4
 * Callers:
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802EA928 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x18034CEE4 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAGetUserType(HANDLE a1, int *a2)
{
  HANDLE v2; // rsi
  NTSTATUS v4; // ebx
  int v5; // ecx
  HANDLE TokenHandle; // [rsp+50h] [rbp+20h] BYREF
  int TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+38h] BYREF

  TokenHandle = a1;
  v2 = 0LL;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( a1 )
  {
LABEL_6:
    v4 = LUAIsElevatedToken(a1);
    if ( v4 >= 0 )
    {
      *a2 = TokenInformation ? 0 : 2 - (ReturnLength != 0);
      TokenInformation = 0;
      ReturnLength = 4;
      v4 = NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength);
      if ( v4 >= 0 )
      {
        if ( TokenInformation )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v5 += 16;
          *a2 = v5;
        }
      }
    }
    if ( v2 )
      NtClose(v2);
    return (unsigned int)v4;
  }
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v4 == -1073741700 )
    v4 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( v4 >= 0 )
  {
    a1 = TokenHandle;
    v2 = TokenHandle;
    goto LABEL_6;
  }
  return (unsigned int)v4;
}
