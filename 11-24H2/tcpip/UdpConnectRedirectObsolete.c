/*
 * XREFs of UdpConnectRedirectObsolete @ 0x14013D180
 * Callers:
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetInspectConnectRequest @ 0x140088EE0 (InetInspectConnectRequest.c)
 *     UdpConnectRedirectCallback @ 0x1400F7A10 (UdpConnectRedirectCallback.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D3B0 (CreateUdpConnectRedirectCallbackContext.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall UdpConnectRedirectObsolete(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  int v8; // eax
  __int16 v9; // cx
  size_t v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  __int16 v13; // dx
  __int64 v15; // [rsp+38h] [rbp-C8h]
  char v16[8]; // [rsp+50h] [rbp-B0h] BYREF
  void **v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v20[16]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v21[64]; // [rsp+100h] [rbp+0h] BYREF

  memset(v21, 0, sizeof(v21));
  v18 = 0LL;
  v16[0] = 0;
  memset(v20, 0, sizeof(v20));
  v4 = *(_QWORD *)(a1 + 32);
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 40) )
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (__int16 *)v4, 1);
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
      return (unsigned int)-1073741305;
    v8 = *(_DWORD *)(v6 + 12);
    v9 = *(_WORD *)(v5 + 2);
    HIDWORD(v20[0]) = v8;
    v20[1] = 0LL;
    LOWORD(v20[0]) = 2;
    WORD1(v20[0]) = v9;
  }
  else
  {
    v10 = 28LL;
    if ( *(_WORD *)v4 != 23 )
      v10 = 16LL;
    memmove(v20, (const void *)v4, v10);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  v11 = *(_QWORD *)(a2 + 104);
  v12 = *(_QWORD *)(a2 + 72);
  v13 = *(_WORD *)(a2 + 168);
  if ( v11 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 112) + 24LL),
      (__int64)v21,
      **(__int128 ***)(v11 + 16),
      *(_DWORD *)(*(_QWORD *)(v11 + 16) + 8LL),
      v13);
  }
  else
  {
    v21[0] = v20[0];
    v21[1] = v13;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = CreateUdpConnectRedirectCallbackContext(&v17, a1, a2);
  if ( !v7 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
      __fastfail(0xEu);
    v7 = InetInspectConnectRequest(
           a2,
           (int)UdpConnectRedirectCallback,
           (__int64)v17,
           17,
           v12,
           v21,
           v20,
           v15,
           (__int64)&v18,
           (__int64)v16);
    if ( v7 != 259 )
    {
      UdpConnectRedirectCallback(v17, v7, v16[0], (__int64)v21, (__int64)v20);
      return 259;
    }
  }
  return v7;
}
