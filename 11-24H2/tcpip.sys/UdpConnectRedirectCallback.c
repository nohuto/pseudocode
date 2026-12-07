/*
 * XREFs of UdpConnectRedirectCallback
 * Callers:
 *     UdpConnectRedirect
 *     UdpConnectRedirectObsolete
 * Callees:
 *     __security_check_cookie
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_ISEQUAL
 *     memmove
 *     UdpConnectRedirectCallbackContinue
 */

void __fastcall UdpConnectRedirectCallback(__int64 a1, int a2, char a3, __int64 a4, SOCKADDR *b)
{
  const SOCKADDR *p_a6; // r9
  int v6; // ebx
  __int64 v7; // rdi
  const SOCKADDR *v8; // r11
  const void *v9; // rdx
  __int64 v10; // r9
  __int16 v11; // r10
  __int64 v12; // r11
  size_t v13; // r8
  SOCKADDR_IN6_LH a6; // [rsp+20h] [rbp-38h] BYREF

  p_a6 = b;
  v6 = a2;
  v7 = a1;
  memset(&a6, 0, sizeof(a6));
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v8 = *(const SOCKADDR **)(a1 + 24);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 24LL) & 0x20) != 0 && b->sa_family == 2 )
      {
        IN6ADDR_SETV4MAPPED(&a6, (const IN_ADDR *)&b->sa_data[2], 0, *(_WORD *)b->sa_data);
        p_a6 = (const SOCKADDR *)&a6;
      }
      if ( !INETADDR_ISEQUAL(v8, p_a6) || *(_WORD *)(v12 + 2) != *(_WORD *)(v10 + 2) )
      {
        v13 = 28LL;
        if ( v11 != 23 )
        {
          v13 = 16LL;
        }
        memmove(*(void **)(v7 + 24), v9, v13);
      }
    }
    a2 = v6;
    a1 = v7;
  }
  UdpConnectRedirectCallbackContinue((volatile signed __int64 *)a1, a2);
}
