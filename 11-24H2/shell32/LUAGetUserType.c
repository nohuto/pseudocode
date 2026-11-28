/*
 * XREFs of LUAGetUserType @ 0x18019C884
 * Callers:
 *     ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFC10 (-TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     LUAProcessShouldElevate @ 0x180582F38 (LUAProcessShouldElevate.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x18019C974 (LUAIsElevatedToken.c)
 *     LUAIsUIAToken @ 0x180582E14 (LUAIsUIAToken.c)
 */

__int64 __fastcall LUAGetUserType(__int64 a1, int *a2)
{
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  int v5; // ecx
  HANDLE TokenHandle[2]; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+68h] [rbp+38h] BYREF

  TokenHandle[0] = 0LL;
  v8 = 0;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, TokenHandle);
  if ( v3 == -1073741700 )
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, TokenHandle);
  if ( v3 >= 0 )
  {
    v4 = TokenHandle[0];
    v3 = LUAIsElevatedToken(TokenHandle[0]);
    if ( v3 >= 0 )
    {
      *a2 = 2;
      v3 = LUAIsUIAToken(TokenHandle[0], &v8);
      if ( v3 >= 0 )
      {
        if ( v8 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v5 += 16;
          *a2 = v5;
        }
      }
    }
    if ( v4 )
      NtClose(v4);
  }
  return (unsigned int)v3;
}
