/*
 * XREFs of UdpConnectRedirect @ 0x14012AD60
 * Callers:
 *     UdpIoControlEndpoint @ 0x14007EF80 (UdpIoControlEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetInspectConnectRequest @ 0x1400892A0 (InetInspectConnectRequest.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     UdpConnectRedirectCallback @ 0x1400F7CB0 (UdpConnectRedirectCallback.c)
 *     UdpConnectRedirectObsolete @ 0x14013D30C (UdpConnectRedirectObsolete.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D53C (CreateUdpConnectRedirectCallbackContext.c)
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14013D6E4 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 *     ReleaseUdpConnectRedirectCallbackContext @ 0x1401419B8 (ReleaseUdpConnectRedirectCallbackContext.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, unsigned __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // r14
  volatile signed __int64 *v7; // rdi
  unsigned int v8; // esi
  BOOLEAN v9; // al
  __int64 v10; // rcx
  int v11; // eax
  __int16 v12; // cx
  size_t v13; // r8
  __int64 v14; // r8
  __int64 v15; // rsi
  volatile signed __int64 *v16; // r14
  volatile signed __int64 *v17; // r15
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  char v21; // [rsp+B0h] [rbp+40h] BYREF
  volatile signed __int64 *v22; // [rsp+B8h] [rbp+48h] BYREF

  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    return UdpConnectRedirectObsolete(a1, a2);
  v19 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = 0LL;
  v21 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v22 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v8 = UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (__int16 *)v6, 1);
    goto LABEL_27;
  }
  v8 = CreateUdpConnectRedirectCallbackContext(&v22, a1, a2);
  if ( v8 )
  {
    v7 = v22;
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) == 0 || *(_WORD *)v6 != 23 )
  {
    v13 = 28LL;
    v7 = v22;
    if ( *(_WORD *)v6 != 23 )
      v13 = 16LL;
    memmove((void *)(v22 + 21), (const void *)v6, v13);
    goto LABEL_16;
  }
  v9 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v6 + 8));
  v7 = v22;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v10 + 12);
    v12 = *(_WORD *)(v6 + 2);
    *((_DWORD *)v22 + 43) = v11;
    *((_WORD *)v7 + 84) = 2;
    *((_WORD *)v7 + 85) = v12;
    *((_QWORD *)v7 + 22) = 0LL;
LABEL_16:
    RtlAcquireWriteLock(a2, &LockHandle);
    v14 = *(_QWORD *)(a2 + 104);
    v15 = *(_QWORD *)(a2 + 72);
    if ( v14 )
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(a2 + 112) + 24LL),
        (__int64)(v7 + 5),
        **(__int128 ***)(v14 + 16),
        *(_DWORD *)(*(_QWORD *)(v14 + 16) + 8LL),
        *(_WORD *)(a2 + 168));
    }
    else
    {
      *((_WORD *)v7 + 20) = *((_WORD *)v7 + 84);
      *((_WORD *)v7 + 21) = *(_WORD *)(a2 + 168);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
      __fastfail(0xEu);
    if ( _InterlockedIncrement64(v22) <= 1 )
      __fastfail(0xEu);
    v7 = v22;
    v16 = v22 + 21;
    v17 = v22 + 5;
    v8 = InetInspectConnectRequest(
           a2,
           (int)UdpConnectRedirectCallback,
           (__int64)v22,
           17,
           v15,
           (void *)(v22 + 5),
           (void *)(v22 + 21),
           v18,
           (__int64)&v19,
           (__int64)&v21);
    if ( v8 != 259 )
    {
      UdpConnectRedirectCallback((void **)v7, v8, v21, (__int64)v17, (__int64)v16);
      v8 = 259;
    }
    goto LABEL_27;
  }
  v8 = -1073741305;
LABEL_27:
  if ( v7 )
    ReleaseUdpConnectRedirectCallbackContext(v7);
  return v8;
}
