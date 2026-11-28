/*
 * XREFs of TcpSetConnectionObject @ 0x1400C0DF0
 * Callers:
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1400C0D70 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1400C0D90 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1400C0DB0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1400C0DD0 (TcpSetAllConnectionTerminateParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x14014B8F0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x14014B910 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x14014B930 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x14014B950 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x14014B970 (TcpSetAllConnectionEstatsSndCongParameters.c)
 * Callees:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x140022FC0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140088CA0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F030 (_InetDereferenceCompartmentAf.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140092FD0 (NdisGetCurrentThreadCompartmentId.c)
 *     TcpFindAndReferenceTcb @ 0x140094728 (TcpFindAndReferenceTcb.c)
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C1118 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1400C1290 (TcpFindAndReferenceSynTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1400C1348 (TcpSetTcbConnectionObject.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  SOCKADDR_IN6 *a; // r14
  unsigned __int16 sin6_family; // dx
  _QWORD *v5; // rdi
  int CurrentThreadCompartmentId; // eax
  int *v7; // rax
  __int64 v8; // r13
  _QWORD *v9; // rsi
  KSPIN_LOCK *v10; // rax
  KSPIN_LOCK *v11; // r13
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  void *v16; // r14
  _QWORD *v17; // rcx
  _QWORD *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  int *v21; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  LOWORD(v24) = 0;
  NewIrql = 0;
  v25 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  a = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = a->sin6_family;
  if ( a->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v5 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( v5 )
  {
    CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    v7 = (int *)InetFindAndReferenceCompartmentAf((__int64)v5, CurrentThreadCompartmentId);
    v21 = v7;
    v8 = (__int64)v7;
    if ( !v7 )
    {
      v2 = -1073741564;
      goto LABEL_18;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                (__int64)v5,
                v7,
                0,
                a,
                &v24,
                &NewIrql,
                &v20,
                &v25) >= 0 )
    {
      if ( v25 )
      {
        v9 = (_QWORD *)v20;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v8,
                    v24,
                    v20,
                    NewIrql,
                    &a[1].sin6_family,
                    &v18,
                    &v19) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v10 = TcpFindAndReferenceTcb((__int64)v18, v25, a->sin6_port, v19, a[1].sin6_port);
          v11 = v10;
          if ( v10 )
          {
            if ( (v10[15] & 2) != 0 )
              v2 = TcpSetTcbConnectionObject(v10);
            else
              v2 = -1073741275;
            KeReleaseSpinLockFromDpcLevel(v11);
            TcpDereferenceTcb((__int64)v11);
          }
          else
          {
            v13 = TcpFindAndReferenceSynTcb((_DWORD)v18, v25, a->sin6_port, v19, a[1].sin6_port);
            v14 = v13;
            if ( v13 )
            {
              if ( (*(_BYTE *)(v13 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                {
                  TcpCloseSynTcb((PKSPIN_LOCK)v13, 1, 2u);
                }
                else
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
                  v2 = -1073741637;
                }
              }
              else
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
                v2 = -1073741275;
              }
              TcpDereferenceSynTcb(v14);
            }
            else
            {
              v15 = TcpFindAndReferenceTimeWaitTcb((_DWORD)v18, v25, a->sin6_port, v19, a[1].sin6_port);
              v16 = (void *)v15;
              if ( v15 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 56));
                TcpDereferenceTimeWaitTcb(v16);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf((__int64)v9, v25);
          if ( v18 != v9 )
            InetDereferenceAf(v18);
          if ( v9 != v5 )
            InetDereferenceAf(v9);
          InetDereferenceCompartmentAf((__int64)v5, (__int64)v21);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf((__int64)v9, v25);
        if ( v9 == v5 )
          goto LABEL_22;
        v17 = v9;
        goto LABEL_37;
      }
      v17 = (_QWORD *)v20;
      if ( (_QWORD *)v20 != v5 )
LABEL_37:
        InetDereferenceAf(v17);
    }
LABEL_22:
    InetDereferenceCompartmentAf((__int64)v5, v8);
    v2 = -1073741305;
LABEL_18:
    InetDereferenceAf(v5);
    return v2;
  }
  return 3221226021LL;
}
