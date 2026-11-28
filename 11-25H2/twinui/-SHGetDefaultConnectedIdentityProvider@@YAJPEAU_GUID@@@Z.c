/*
 * XREFs of ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x1800725FC
 * Callers:
 *     ?_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ @ 0x180072544 (-_CreateIdentityProvider@CConnectedSearchShellService@@QEAAJXZ.c)
 * Callees:
 *     _ConnectedIdentityDisabledByRegistry @ 0x18007272C (_ConnectedIdentityDisabledByRegistry.c)
 *     _GetFirstConnectedIdentityProvider @ 0x18010A9AC (_GetFirstConnectedIdentityProvider.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetDefaultConnectedIdentityProvider(struct _GUID *a1)
{
  int IdentityProviderInfoByGUID; // ebx
  char v3; // si
  _BYTE *v4; // rax
  _BYTE *v5; // rdi
  SIZE_T cb; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v8; // [rsp+28h] [rbp-20h] BYREF

  LOWORD(IdentityProviderInfoByGUID) = 1168;
  *a1 = GUID_NULL;
  if ( (unsigned __int8)ConnectedIdentityDisabledByRegistry() )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  v8 = 0LL;
  v3 = 0;
  if ( (unsigned int)GetDefaultIdentityProvider(&v8) )
    goto LABEL_10;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetIdentityProviderInfoByGUID(&v8, 0LL, &cb) != 122 )
    goto LABEL_10;
  v4 = CoTaskMemAlloc((unsigned int)cb);
  v5 = v4;
  if ( !v4 )
    goto LABEL_10;
  IdentityProviderInfoByGUID = GetIdentityProviderInfoByGUID(&v8, v4, &cb);
  if ( !IdentityProviderInfoByGUID )
  {
    v3 = 0;
    if ( (v5[32] & 1) != 0 )
      v3 = IdentityProviderInfoByGUID + 1;
  }
  CoTaskMemFree(v5);
  if ( v3 )
    *a1 = v8;
  else
LABEL_10:
    IdentityProviderInfoByGUID = GetFirstConnectedIdentityProvider(a1);
  if ( IdentityProviderInfoByGUID > 0 )
    return (unsigned __int16)IdentityProviderInfoByGUID | 0x80070000;
  return (unsigned int)IdentityProviderInfoByGUID;
}
