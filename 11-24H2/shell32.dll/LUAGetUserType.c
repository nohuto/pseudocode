/*
 * XREFs of LUAGetUserType
 * Callers:
 *     ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     LUAProcessShouldElevate
 * Callees:
 *     LUAIsElevatedToken
 *     LUAIsUIAToken
 */

__int64 __fastcall LUAGetUserType(__int64 a1, int *a2)
{
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  int v5; // ecx
  HANDLE TokenHandle[2]; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+54h] [rbp+24h]
  int v10; // [rsp+60h] [rbp+30h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF

  v9 = HIDWORD(a1);
  TokenHandle[0] = 0LL;
  v8 = 0;
  v10 = 0;
  v11 = 0;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, TokenHandle);
  if ( v3 == STATUS_NO_TOKEN )
  {
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, TokenHandle);
  }
  if ( v3 >= 0 )
  {
    v4 = TokenHandle[0];
    v3 = LUAIsElevatedToken(TokenHandle[0], &v8, &v10);
    if ( v3 >= 0 )
    {
      *a2 = v8 ? 0 : 2 - (v10 != 0);
      v3 = LUAIsUIAToken(TokenHandle[0], &v11);
      if ( v3 >= 0 )
      {
        if ( v11 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
          {
            v5 += 16;
          }
          *a2 = v5;
        }
      }
    }
    if ( v4 )
    {
      NtClose(v4);
    }
  }
  return (unsigned int)v3;
}
