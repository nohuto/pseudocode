/*
 * XREFs of UdpConnectRedirect
 * Callers:
 *     UdpIoControlEndpoint
 * Callees:
 *     CreateUdpConnectRedirectCallbackContext
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetInspectConnectRequest
 *     memmove
 *     ReleaseUdpConnectRedirectCallbackContext
 *     RtlAcquireWriteLock
 *     UdpConnectRedirectCallback
 *     UdpConnectRedirectObsolete
 *     UdpSetDestinationEndpoint
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, unsigned __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // r14
  volatile signed __int64 *v7; // rdi
  unsigned int UdpConnectRedirectCallbackContext; // esi
  BOOLEAN v9; // al
  __int64 v10; // rcx
  int v11; // eax
  __int16 v12; // cx
  size_t v13; // r8
  __int64 v14; // r8
  __int64 v15; // rsi
  SOCKADDR *v16; // r14
  volatile signed __int64 *v17; // r15
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  int v21; // [rsp+B0h] [rbp+40h] BYREF
  volatile signed __int64 *v22; // [rsp+B8h] [rbp+48h] BYREF

  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    return UdpConnectRedirectObsolete(a1, a2);
  }
  v19 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = 0LL;
  LOBYTE(v21) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v22 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    UdpConnectRedirectCallbackContext = UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (SOCKADDR *)v6, 1);
    goto LABEL_27;
  }
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)&v22, a1, a2);
  if ( UdpConnectRedirectCallbackContext )
  {
    v7 = v22;
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) == 0 || *(_WORD *)v6 != 23 )
  {
    v13 = 28LL;
    v7 = v22;
    if ( *(_WORD *)v6 != 23 )
    {
      v13 = 16LL;
    }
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
        (PSOCKADDR)(v7 + 5),
        **(const void ***)(v14 + 16),
        *(SCOPE_ID *)(*(_QWORD *)(v14 + 16) + 8LL),
        *(_WORD *)(a2 + 168));
    }
    else
    {
      *((_WORD *)v7 + 20) = *((_WORD *)v7 + 84);
      *((_WORD *)v7 + 21) = *(_WORD *)(a2 + 168);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( _InterlockedIncrement64(v22) <= 1 )
    {
      __fastfail(0xEu);
    }
    v7 = v22;
    v16 = (SOCKADDR *)(v22 + 21);
    v17 = v22 + 5;
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          (__int64)UdpConnectRedirectCallback,
                                          (__int64)v22,
                                          17,
                                          v15,
                                          (SOCKADDR *)(v22 + 5),
                                          (char *)v22 + 168,
                                          v18,
                                          &v19,
                                          &v21);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback((__int64)v7, UdpConnectRedirectCallbackContext, v21, (__int64)v17, v16);
      UdpConnectRedirectCallbackContext = 259;
    }
    goto LABEL_27;
  }
  UdpConnectRedirectCallbackContext = -1073741305;
LABEL_27:
  if ( v7 )
  {
    ReleaseUdpConnectRedirectCallbackContext(v7);
  }
  return UdpConnectRedirectCallbackContext;
}
