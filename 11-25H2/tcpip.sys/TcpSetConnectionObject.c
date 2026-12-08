/*
 * XREFs of TcpSetConnectionObject
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters
 *     TcpSetAllConnectionEstatsDataParameters
 *     TcpSetAllConnectionEstatsFineRttParameters
 *     TcpSetAllConnectionEstatsObsRecParameters
 *     TcpSetAllConnectionEstatsPathParameters
 *     TcpSetAllConnectionEstatsRecParameters
 *     TcpSetAllConnectionEstatsSendBuffParameters
 *     TcpSetAllConnectionEstatsSndCongParameters
 *     TcpSetAllConnectionTerminateParameters
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     NdisGetCurrentThreadCompartmentId
 *     TcpCloseSynTcb
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcb
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpSetTcbConnectionObject
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r14
  unsigned __int16 v5; // dx
  __int64 v6; // rdi
  int CurrentThreadCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // r13
  __int64 v10; // rsi
  KSPIN_LOCK *v11; // rax
  KSPIN_LOCK *v12; // r13
  _LIST_ENTRY **v14; // rax
  __int64 v15; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  int *v22; // [rsp+68h] [rbp-8h]
  KIRQL NewIrql; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  v2 = 0;
  LOWORD(v25) = 0;
  NewIrql = 0;
  v26 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_WORD *)v4;
  if ( *(_WORD *)v4 != 2 && v5 != 23 )
  {
    return 3221225485LL;
  }
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v5);
  if ( v6 )
  {
    CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    v8 = (int *)InetFindAndReferenceCompartmentAf(v6, CurrentThreadCompartmentId);
    v22 = v8;
    v9 = (__int64)v8;
    if ( !v8 )
    {
      v2 = -1073741564;
      goto LABEL_18;
    }
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (__int64)&TcpInetTransport,
                v6,
                v8,
                0,
                (SOCKADDR_IN6 *)v4,
                &v25,
                &NewIrql,
                &v21,
                &v26) >= 0 )
    {
      if ( v26 )
      {
        v10 = v21;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v9,
                    v25,
                    v21,
                    NewIrql,
                    (SOCKADDR *)(v4 + 28),
                    &v19,
                    &v20) >= 0 )
        {
          NewIrql = KfRaiseIrql(2u);
          v11 = TcpFindAndReferenceTcb(v19, v26, *(_WORD *)(v4 + 2), v20, *(_WORD *)(v4 + 30));
          v12 = v11;
          if ( v11 )
          {
            if ( (v11[15] & 2) != 0 )
            {
              v2 = TcpSetTcbConnectionObject(v11, a1, (int **)(a2 + 32));
            }
            else
            {
              v2 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel(v12);
            TcpDereferenceTcb((__int64)v12);
          }
          else
          {
            v14 = TcpFindAndReferenceSynTcb(v19, v26, *(_WORD *)(v4 + 2), (const void *)v20, *(_WORD *)(v4 + 30));
            v15 = (__int64)v14;
            if ( v14 )
            {
              if ( (*((_BYTE *)v14 + 138) & 1) != 0 )
              {
                if ( a1 == 16 )
                {
                  TcpCloseSynTcb((__int64)v14, 1, 2u);
                }
                else
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
                  v2 = -1073741637;
                }
              }
              else
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
                v2 = -1073741275;
              }
              TcpDereferenceSynTcb(v15);
            }
            else
            {
              v16 = TcpFindAndReferenceTimeWaitTcb(v19, v26, *(_WORD *)(v4 + 2), (const void *)v20, *(_WORD *)(v4 + 30));
              v17 = (__int64)v16;
              if ( v16 )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v16[2].Linkage.Blink);
                TcpDereferenceTimeWaitTcb(v17);
                v2 = -1073741637;
              }
              else
              {
                v2 = -1073741275;
              }
            }
          }
          KeLowerIrql(NewIrql);
          InetDereferenceLocalAddressAf(v10, v26);
          if ( v19 != v10 )
          {
            InetDereferenceAf(v19);
          }
          if ( v10 != v6 )
          {
            InetDereferenceAf(v10);
          }
          InetDereferenceCompartmentAf(v6, (__int64)v22);
          goto LABEL_18;
        }
        InetDereferenceLocalAddressAf(v10, v26);
        if ( v10 == v6 )
        {
          goto LABEL_22;
        }
        v18 = v10;
        goto LABEL_37;
      }
      v18 = v21;
      if ( v21 != v6 )
      {
LABEL_37:
        InetDereferenceAf(v18);
      }
    }
LABEL_22:
    InetDereferenceCompartmentAf(v6, v9);
    v2 = -1073741305;
LABEL_18:
    InetDereferenceAf(v6);
    return v2;
  }
  return 3221226021LL;
}
