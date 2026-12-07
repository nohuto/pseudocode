/*
 * XREFs of Controller_CreateSecureObject
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SecureChannel_SendRequestSynchronously
 */

__int64 __fastcall Controller_CreateSecureObject(__int64 a1)
{
  __int128 v2; // xmm0
  unsigned __int8 v3; // al
  __int64 v4; // rcx
  int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+40h] [rbp-9h]
  GUID v9[4]; // [rsp+50h] [rbp+7h] BYREF

  v8 = 0;
  v7 = 0LL;
  memset(v9, 0, sizeof(v9));
  v2 = *(_OWORD *)(a1 + 736);
  v3 = *(_BYTE *)(a1 + 1162);
  v4 = *(_QWORD *)(a1 + 112);
  v9[2].Data1 = 1;
  *(_OWORD *)v9[2].Data4 = v2;
  *(_QWORD *)v9[1].Data4 = 0LL;
  v9[3].Data4[0] = v3;
  v5 = SecureChannel_SendRequestSynchronously(v4, v9, 64, (__int64)&v7, 24);
  if ( v5 >= 0 )
  {
    v5 = v7;
    if ( (int)v7 >= 0 )
    {
      *(_QWORD *)(a1 + 1184) = *((_QWORD *)&v7 + 1);
      *(_DWORD *)(a1 + 1180) = v8;
    }
  }
  return (unsigned int)v5;
}
