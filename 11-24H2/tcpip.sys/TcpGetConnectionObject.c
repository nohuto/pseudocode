/*
 * XREFs of TcpGetConnectionObject
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters
 *     TcpGetAllConnectionEstatsDataParameters
 *     TcpGetAllConnectionEstatsFineRttParameters
 *     TcpGetAllConnectionEstatsObsRecParameters
 *     TcpGetAllConnectionEstatsPathParameters
 *     TcpGetAllConnectionEstatsRecParameters
 *     TcpGetAllConnectionEstatsSendBuffParameters
 *     TcpGetAllConnectionEstatsSndCongParameters
 *     TcpGetAllConnectionEstatsSynOptsParameters
 *     TcpGetAllConnectionStateParameters
 * Callees:
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_ISUNSPECIFIED
 *     INETADDR_ISV4MAPPED
 *     InetDereferenceLocalAddressAf
 *     InetFindAndReferenceAf
 *     InetFindAndReferenceLocalAddressAf
 *     IpNlpReferenceCompartment
 *     IpNlpReferenceLocalAddress
 *     NdisGetCurrentThreadCompartmentId
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpFindAndReferenceSynTcb
 *     TcpFindAndReferenceTcbHelper
 *     TcpFindAndReferenceTimeWaitTcb
 *     TcpGetSynTcbConnectionObject
 *     TcpGetTcbConnectionObject
 *     TcpGetTimeWaitTcbConnectionObject
 */

__int64 __fastcall TcpGetConnectionObject(int a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rsi
  unsigned __int16 v6; // dx
  __int64 v7; // rbx
  int CurrentThreadCompartmentId; // eax
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 **); // rax
  int v12; // eax
  int *v13; // r10
  __int16 v14; // r8
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // r15
  __int64 v17; // rbp
  char v18; // al
  char v19; // r14
  __int64 v20; // r13
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // r8
  char v23; // dl
  __int16 *v24; // r14
  __int16 v25; // dx
  __int64 v26; // r15
  _LIST_ENTRY **v27; // r14
  KSPIN_LOCK *v28; // rax
  __int64 v29; // r14
  unsigned int TcbConnectionObject; // edi
  __int64 v31; // rdx
  int v33; // eax
  __int64 v34; // r9
  __int16 v35; // r8
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64); // rax
  int v40; // eax
  unsigned __int16 v41; // r8
  int v42; // edx
  _LIST_ENTRY **v43; // r14
  _LIST_ENTRY **v44; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rsi
  __int64 v48; // [rsp+30h] [rbp-88h]
  __int64 *v49; // [rsp+38h] [rbp-80h] BYREF
  int *v50; // [rsp+40h] [rbp-78h]
  int v51; // [rsp+48h] [rbp-70h]
  int v52; // [rsp+4Ch] [rbp-6Ch]
  _QWORD v53[2]; // [rsp+50h] [rbp-68h] BYREF
  int v54; // [rsp+60h] [rbp-58h]
  _BYTE v55[12]; // [rsp+64h] [rbp-54h] BYREF
  int v56; // [rsp+70h] [rbp-48h]
  int v57; // [rsp+74h] [rbp-44h]
  int *v58; // [rsp+78h] [rbp-40h]
  char v59; // [rsp+C8h] [rbp+10h]
  KIRQL v60; // [rsp+C8h] [rbp+10h]
  int v61; // [rsp+D0h] [rbp+18h] BYREF
  _LIST_ENTRY **v62; // [rsp+D8h] [rbp+20h]

  v4 = *(_DWORD *)(a2 + 32);
  if ( !v4 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
    {
      return 3221225507LL;
    }
    v5 = *(_QWORD *)(a2 + 16);
    v6 = *(_WORD *)v5;
    if ( *(_WORD *)v5 != 2 && v6 != 23 )
    {
      return 3221225485LL;
    }
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v6);
    if ( !v7 )
    {
      return 3221225659LL;
    }
    CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    v9 = 0LL;
    v49 = *(__int64 **)(v7 + 40);
    v51 = CurrentThreadCompartmentId;
    v10 = *(_QWORD *)(v7 + 48);
    v50 = 0LL;
    v52 = 0;
    v11 = *(__int64 (__fastcall **)(__int64 **))(v10 + 216);
    if ( v11 == IpNlpReferenceCompartment )
    {
      v12 = IpNlpReferenceCompartment(&v49);
    }
    else
    {
      v12 = v11(&v49);
    }
    if ( v12 < 0 || (v13 = v50, (v48 = (__int64)v50) == 0) )
    {
      InetDereferenceAf(v7);
      return 3221225732LL;
    }
    v14 = *(_WORD *)(v7 + 24);
    v15 = *(_WORD *)v5;
    if ( v14 != *(_WORD *)v5 && v15 )
    {
      goto LABEL_69;
    }
    if ( v14 != 23 )
    {
      if ( v15 == 23 )
      {
        v18 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v5);
        v19 = 0;
        v16 = v41;
        v59 = 0;
        v17 = v7;
      }
      else
      {
        v16 = *(_WORD *)(v7 + 24);
        v17 = v7;
        v18 = *(_DWORD *)(v5 + 4) == 0;
        v19 = 0;
        v59 = 0;
      }
      goto LABEL_19;
    }
    v20 = v5 + 8;
    if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 8)) )
    {
      v19 = 1;
      v59 = 1;
      v16 = v21;
      v17 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v21);
      if ( *(_WORD *)v5 != 23 )
      {
        v20 = v5 + 4;
      }
      v13 = (int *)v48;
      v18 = *(_DWORD *)(v20 + 12) == 0;
    }
    else
    {
      v17 = v7;
      if ( IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v5) )
      {
        v19 = 0;
        v18 = 1;
        v9 = 0LL;
        v59 = 0;
        v16 = 0;
        goto LABEL_18;
      }
      v18 = 0;
      v16 = v22;
      v19 = 0;
      v59 = 0;
    }
    v9 = 0LL;
LABEL_18:
    if ( !v17 )
    {
      goto LABEL_69;
    }
LABEL_19:
    if ( v18 )
    {
      goto LABEL_20;
    }
    v59 = v19;
    if ( v17 == v7 )
    {
      if ( *(_WORD *)v5 == 23 )
      {
        v33 = *(_DWORD *)(v5 + 24);
        v34 = v5 + 8;
      }
      else
      {
        v33 = 0;
        v34 = v5 + 4;
      }
      v9 = InetFindAndReferenceLocalAddressAf(v17, (__int64)v13, 0, v34, v33);
      if ( !v9 )
      {
        goto LABEL_76;
      }
    }
    else
    {
      v42 = *v13;
      if ( *(_WORD *)v5 == 23 )
      {
        v61 = *(_DWORD *)(v5 + 20);
        v37 = *(_DWORD *)(v5 + 24);
      }
      else
      {
        v61 = *(_DWORD *)(v5 + 16);
        v37 = 0;
      }
      v53[0] = *(_QWORD *)(v17 + 40);
      v58 = &v61;
      v56 = v37;
      v38 = *(_QWORD *)(v17 + 48);
      v53[1] = 0LL;
      memset(v55, 0, sizeof(v55));
      v57 = 0;
      v54 = v42;
      v39 = *(__int64 (__fastcall **)(__int64))(v38 + 144);
      if ( v39 == IpNlpReferenceLocalAddress )
      {
        v40 = IpNlpReferenceLocalAddress((__int64)v53);
      }
      else
      {
        v40 = v39((__int64)v53);
      }
      if ( v40 < 0 || (v9 = *(_QWORD *)&v55[4]) == 0 )
      {
LABEL_76:
        if ( v17 == v7 )
        {
          goto LABEL_69;
        }
        goto LABEL_63;
      }
    }
LABEL_20:
    if ( !v9 )
    {
      goto LABEL_62;
    }
    v23 = v59;
    v24 = (__int16 *)(v5 + 28);
    if ( !v16 || v59 )
    {
      v35 = *v24;
      if ( *v24 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 36)) )
      {
        if ( v23 )
        {
          v26 = v17;
        }
        else
        {
          v26 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v36 = v5 + 36;
        }
        if ( *v24 != 23 )
        {
          v36 = v5 + 32;
        }
        v27 = (_LIST_ENTRY **)(v36 + 12);
      }
      else
      {
        if ( v23 || *(_WORD *)(v17 + 24) != v35 )
        {
LABEL_61:
          InetDereferenceLocalAddressAf(v17, v9);
LABEL_62:
          if ( v17 != v7 )
          {
LABEL_63:
            InetDereferenceAf(v17);
          }
LABEL_69:
          InetDereferenceCompartmentAf(v7, v48);
          InetDereferenceAf(v7);
          return 3221225991LL;
        }
        v26 = v17;
        if ( v35 != 23 )
        {
          goto LABEL_27;
        }
        v27 = (_LIST_ENTRY **)(v5 + 36);
      }
    }
    else
    {
      v25 = *v24;
      if ( v16 != *v24 || v16 == 23 && INETADDR_ISV4MAPPED((const SOCKADDR *)(v5 + 28)) )
      {
        v26 = 0LL;
      }
      else
      {
        v26 = v17;
      }
      if ( v25 != 23 )
      {
LABEL_27:
        v27 = (_LIST_ENTRY **)(v5 + 32);
        goto LABEL_28;
      }
      v27 = (_LIST_ENTRY **)(v5 + 36);
    }
LABEL_28:
    v62 = v27;
    if ( v26 )
    {
      v60 = KfRaiseIrql(2u);
      v28 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v26, v9, *(_WORD *)(v5 + 2), (__int64)v27, *(_WORD *)(v5 + 30));
      v29 = (__int64)v28;
      if ( v28 )
      {
        KeAcquireSpinLockAtDpcLevel(v28);
        if ( (*(_DWORD *)(v29 + 120) & 2) != 0 )
        {
          TcbConnectionObject = TcpGetTcbConnectionObject(v29, a1, a2 + 40);
        }
        else
        {
          TcbConnectionObject = -1073741275;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v29);
        TcpDereferenceTcb(v29, v31);
      }
      else
      {
        v43 = v62;
        v44 = TcpFindAndReferenceSynTcb(v26, v9, *(_WORD *)(v5 + 2), v62, *(_WORD *)(v5 + 30));
        v62 = v44;
        if ( v44 )
        {
          if ( (*((_BYTE *)v44 + 138) & 1) != 0 )
          {
            TcbConnectionObject = TcpGetSynTcbConnectionObject((__int64)v44, a1, a2 + 40);
            v44 = v62;
          }
          else
          {
            TcbConnectionObject = -1073741275;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v44);
          TcpDereferenceSynTcb((__int64)v62);
        }
        else
        {
          v45 = TcpFindAndReferenceTimeWaitTcb(v26, v9, *(_WORD *)(v5 + 2), v43, *(_WORD *)(v5 + 30));
          v47 = (__int64)v45;
          if ( v45 )
          {
            if ( BYTE1(v45[3].Linkage.Flink) )
            {
              TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v46, a1, a2 + 40);
            }
            else
            {
              TcbConnectionObject = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v47 + 56));
            TcpDereferenceTimeWaitTcb(v47);
          }
          else
          {
            *(_DWORD *)(a2 + 80) = 0;
            *(_DWORD *)(a2 + 64) = 0;
            TcbConnectionObject = -1073741275;
          }
        }
      }
      KeLowerIrql(v60);
      InetDereferenceLocalAddressAf(v17, v9);
      if ( v26 != v17 )
      {
        InetDereferenceAf(v26);
      }
      if ( v17 != v7 )
      {
        InetDereferenceAf(v17);
      }
      InetDereferenceCompartmentAf(v7, v48);
      InetDereferenceAf(v7);
      return TcbConnectionObject;
    }
    goto LABEL_61;
  }
  if ( (unsigned int)(v4 - 1) >= 2 )
  {
    return 3221225485LL;
  }
  return 3221225474LL;
}
