/*
 * XREFs of UdpConnectRedirectCallback @ 0x1400F7CB0
 * Callers:
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14013D30C (UdpConnectRedirectObsolete.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400F7D90 (UdpConnectRedirectCallbackContinue.c)
 *     INETADDR_ISEQUAL @ 0x1400F7E14 (INETADDR_ISEQUAL.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall UdpConnectRedirectCallback(void **P, int a2, char a3, __int64 a4, __int64 a5)
{
  __int128 *v5; // r9
  void **v6; // rdi
  void *v8; // r11
  const void *v9; // rdx
  __int64 v10; // r9
  __int16 v11; // r10
  __int64 v12; // r11
  size_t v13; // r8
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]

  v5 = (__int128 *)a5;
  v15 = 0LL;
  v16 = 0;
  v6 = P;
  v14 = 0LL;
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v8 = P[3];
      if ( (*((_DWORD *)P[4] + 6) & 0x20) != 0 && *(_WORD *)a5 == 2 )
      {
        IN6ADDR_SETV4MAPPED((__int64)&v14, (_BYTE *)(a5 + 4), 0, *(_WORD *)(a5 + 2));
        v5 = &v14;
      }
      if ( !(unsigned __int8)INETADDR_ISEQUAL(v8, v5) || *(_WORD *)(v12 + 2) != *(_WORD *)(v10 + 2) )
      {
        v13 = 28LL;
        if ( v11 != 23 )
          v13 = 16LL;
        memmove(v6[3], v9, v13);
      }
    }
    P = v6;
  }
  return UdpConnectRedirectCallbackContinue(P);
}
