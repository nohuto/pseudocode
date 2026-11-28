/*
 * XREFs of IPsecComparePeerImpTokens @ 0x140266FF8
 * Callers:
 *     IPsecComparePeerTokens @ 0x14027A79C (IPsecComparePeerTokens.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x14013A214 (WfpAleVerifyIdentitiesEqual.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPsecGetPeerTokensFromIdForType @ 0x1402674C0 (IPsecGetPeerTokensFromIdForType.c)
 */

__int64 __fastcall IPsecComparePeerImpTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 i; // rbx
  BOOLEAN v12[4]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-45h] BYREF
  int v14; // [rsp+28h] [rbp-41h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+7h] BYREF

  v13 = 0;
  v14 = 0;
  v12[0] = 0;
  v15 = 0LL;
  v8 = 1;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  IPsecGetPeerTokensFromIdForType(a2, a2, &v14, &v17);
  IPsecGetPeerTokensFromIdForType(a3, v9, &v13, &v15);
  if ( v13 && *(_QWORD *)(a2 + 24) )
    return 0;
  if ( v14 || !v13 )
  {
    if ( (a4 & 0x80000) != 0 )
      return v8;
    if ( v14 != v13 )
      return 0;
    for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
    {
      if ( *((_QWORD *)v18 + 3 * i) != *((_QWORD *)v16 + 3 * i)
        && ((unsigned int)WfpAleVerifyIdentitiesEqual(
                            (unsigned __int8 *)v18 + 24 * i,
                            (unsigned __int8 *)v16 + 24 * i,
                            0,
                            v12)
         || !v12[0]) )
      {
        return 0;
      }
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    return 0;
  }
  return v8;
}
