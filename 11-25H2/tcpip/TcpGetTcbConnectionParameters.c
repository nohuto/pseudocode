/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x14014A3E8
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x140113534 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     InetReferenceNlInterfaceAf @ 0x140039790 (InetReferenceNlInterfaceAf.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140089060 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     TcpFindAndReferenceTcb @ 0x140094AE8 (TcpFindAndReferenceTcb.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  unsigned int v4; // ebx
  _QWORD *v6; // rdi
  int CurrentThreadCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r15
  _QWORD *v11; // rcx
  _QWORD *v12; // rsi
  KSPIN_LOCK *v13; // rax
  __int64 v14; // r14
  _QWORD *v15; // rcx
  __int64 *v16; // r10
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  __int64 v20; // [rsp+68h] [rbp-10h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+38h] BYREF
  _QWORD *v22; // [rsp+B8h] [rbp+40h]
  _QWORD *v23; // [rsp+C0h] [rbp+48h]
  __int64 v24; // [rsp+C8h] [rbp+50h] BYREF

  v23 = a3;
  v22 = a2;
  sin6_family = a->sin6_family;
  v4 = 0;
  LOWORD(v24) = 0;
  NewIrql = 0;
  v17 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v6 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
  v9 = (int *)InetFindAndReferenceCompartmentAf((__int64)v6, CurrentThreadCompartmentId);
  v10 = (__int64)v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                (__int64)v6,
                v9,
                0,
                a,
                &v24,
                &NewIrql,
                &v19,
                &v17) >= 0 )
    {
      if ( v17 )
      {
        v12 = (_QWORD *)v19;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v24,
                    v19,
                    NewIrql,
                    &a[1].sin6_family,
                    &v18,
                    &v20) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v13 = TcpFindAndReferenceTcb((__int64)v18, v17, a->sin6_port, v20, a[1].sin6_port);
          v14 = (__int64)v13;
          if ( v13 )
          {
            if ( (v13[15] & 2) != 0 )
            {
              v15 = v23;
              *v22 = *(_QWORD *)(*(_QWORD *)v13[4] + 8LL);
              *v15 = v13[3];
              CarAcquireCacheAwareReference(*(_QWORD *)(v13[3] + 16), 1);
              InetReferenceNlInterfaceAf(*(_QWORD *)(v14 + 24), *v16);
            }
            else
            {
              v4 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
            TcpDereferenceTcb(v14);
          }
          else
          {
            v4 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf((__int64)v12, v17);
          if ( v18 != v12 )
            InetDereferenceAf(v18);
          if ( v12 != v6 )
            InetDereferenceAf(v12);
          InetDereferenceCompartmentAf((__int64)v6, v10);
          goto LABEL_10;
        }
        InetDereferenceLocalAddressAf((__int64)v12, v17);
        if ( v12 == v6 )
          goto LABEL_9;
        v11 = v12;
        goto LABEL_8;
      }
      v11 = (_QWORD *)v19;
      if ( (_QWORD *)v19 != v6 )
LABEL_8:
        InetDereferenceAf(v11);
    }
LABEL_9:
    InetDereferenceCompartmentAf((__int64)v6, v10);
    v4 = -1073741305;
    goto LABEL_10;
  }
  v4 = -1073741564;
LABEL_10:
  InetDereferenceAf(v6);
  return v4;
}
