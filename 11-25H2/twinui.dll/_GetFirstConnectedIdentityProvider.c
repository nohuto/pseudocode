/*
 * XREFs of _GetFirstConnectedIdentityProvider
 * Callers:
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetFirstConnectedIdentityProvider(GUID *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  *a1 = GUID_NULL;
  v1 = EnumerateIdentityProviders((__int64)&v3, 1LL, (__int64)a1);
  if ( v1 == 259 )
  {
    v1 = 1168;
  }
  ReleaseIdentityProviderEnumContext(v3);
  return v1;
}
