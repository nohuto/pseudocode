/*
 * XREFs of TcpGetTcbConnectionParameters
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     CarAcquireCacheAwareReference
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetReferenceNlInterfaceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     NdisGetCurrentThreadCompartmentId
 *     TcpDereferenceTcb
 *     TcpFindAndReferenceTcb
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  unsigned int v4; // ebx
  __int64 v6; // rdi
  int CurrentThreadCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rsi
  KSPIN_LOCK *v13; // rax
  __int64 v14; // r14
  _QWORD *v15; // rcx
  __int64 *v16; // r10
  __int64 v17; // rdx
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h] BYREF
  __int64 v21; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v23; // [rsp+B8h] [rbp+40h]
  _QWORD *v24; // [rsp+C0h] [rbp+48h]
  __int64 v25; // [rsp+C8h] [rbp+50h] BYREF

  v24 = a3;
  v23 = a2;
  sin6_family = a->sin6_family;
  v4 = 0;
  LOWORD(v25) = 0;
  NewIrql = 0;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
  {
    return 3221225659LL;
  }
  CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, CurrentThreadCompartmentId);
  v10 = (__int64)v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                v9,
                0,
                a,
                &v25,
                &NewIrql,
                &v20,
                &v18) >= 0 )
    {
      if ( v18 )
      {
        v12 = v20;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v25,
                    v20,
                    NewIrql,
                    (SOCKADDR *)&a[1],
                    &v19,
                    &v21) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v13 = TcpFindAndReferenceTcb(v19, v18, a->sin6_port, v21, a[1].sin6_port);
          v14 = (__int64)v13;
          if ( v13 )
          {
            if ( (v13[15] & 2) != 0 )
            {
              v15 = v24;
              *v23 = *(_QWORD *)(*(_QWORD *)v13[4] + 8LL);
              *v15 = v13[3];
              CarAcquireCacheAwareReference(*(_QWORD *)(v13[3] + 16), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v14 + 24), *v16);
            }
            else
            {
              v4 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
            TcpDereferenceTcb(v14, v17);
          }
          else
          {
            v4 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v12, v18);
          if ( v19 != v12 )
          {
            InetDereferenceAf(v19);
          }
          if ( v12 != v6 )
          {
            InetDereferenceAf(v12);
          }
          InetDereferenceCompartmentAf(v6, v10);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf(v12, v18);
        if ( v12 == v6 )
        {
          goto LABEL_9;
        }
        v11 = v12;
        goto LABEL_8;
      }
      v11 = v20;
      if ( v20 != v6 )
      {
LABEL_8:
        InetDereferenceAf(v11);
      }
    }
LABEL_9:
    InetDereferenceCompartmentAf(v6, v10);
    v4 = -1073741305;
    goto LABEL_10;
  }
  v4 = -1073741564;
LABEL_10:
  InetDereferenceAf(v6);
  return v4;
}
