/*
 * XREFs of UdpConnectRedirectObsolete
 * Callers:
 *     UdpConnectRedirect
 * Callees:
 *     __security_check_cookie
 *     CreateUdpConnectRedirectCallbackContext
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetInspectConnectRequest
 *     memmove
 *     memset
 *     UdpConnectRedirectCallback
 *     UdpSetDestinationEndpoint
 */

__int64 __fastcall UdpConnectRedirectObsolete(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int UdpConnectRedirectCallbackContext; // ecx
  int v8; // eax
  __int16 v9; // cx
  size_t v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  USHORT port; // dx
  __int64 v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  SOCKADDR b[8]; // [rsp+80h] [rbp-80h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp+0h] BYREF

  memset(a, 0, sizeof(a));
  v18 = 0LL;
  LOBYTE(v16) = 0;
  memset(b, 0, sizeof(b));
  v4 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 40) )
  {
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (SOCKADDR *)v4, 1);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
    {
      return (unsigned int)-1073741305;
    }
    v8 = *(_DWORD *)(v6 + 12);
    v9 = *(_WORD *)(v5 + 2);
    *(_DWORD *)&b[0].sa_data[2] = v8;
    *(_QWORD *)&b[0].sa_data[6] = 0LL;
    b[0].sa_family = 2;
    *(_WORD *)b[0].sa_data = v9;
  }
  else
  {
    v10 = 28LL;
    if ( *(_WORD *)v4 != 23 )
    {
      v10 = 16LL;
    }
    memmove(b, (const void *)v4, v10);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
  {
    ;
  }
  v11 = *(_QWORD *)(a2 + 104);
  v12 = *(_QWORD *)(a2 + 72);
  port = *(_WORD *)(a2 + 168);
  if ( v11 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 112) + 24LL),
      a,
      **(const void ***)(v11 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(v11 + 16) + 8LL),
      port);
  }
  else
  {
    a[0].sa_family = b[0].sa_family;
    *(_WORD *)a[0].sa_data = port;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)v17, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          (__int64)UdpConnectRedirectCallback,
                                          *(__int64 *)v17,
                                          17,
                                          v12,
                                          a,
                                          (char *)b,
                                          v15,
                                          &v18,
                                          &v16);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback(*(__int64 *)v17, UdpConnectRedirectCallbackContext, v16, (__int64)a, b);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}
