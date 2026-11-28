/*
 * XREFs of TcpGetConnectionObject @ 0x140093600
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x140094EA0 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x140094EC0 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x140123B20 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1401240D0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x140128D00 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x14012D320 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x140149930 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x140149950 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x140149970 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x140149990 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     INETADDR_ISV4MAPPED @ 0x14002357C (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x14004F7E4 (InetFindAndReferenceLocalAddressAf.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065454 (IN6ADDR_ISUNSPECIFIED.c)
 *     IpNlpReferenceCompartment @ 0x1400890C0 (IpNlpReferenceCompartment.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008F170 (TcpDereferenceTimeWaitTcb.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     TcpFindAndReferenceTcbHelper @ 0x140093C58 (TcpFindAndReferenceTcbHelper.c)
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C14D8 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1400C1650 (TcpFindAndReferenceSynTcb.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x14013863C (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpGetSynTcbConnectionObject @ 0x14014A200 (TcpGetSynTcbConnectionObject.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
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
  _QWORD *v26; // r15
  __int64 v27; // r14
  KSPIN_LOCK *v28; // rax
  __int64 v29; // r14
  unsigned int TcbConnectionObject; // edi
  int v32; // eax
  __int64 v33; // r9
  __int16 v34; // r8
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rax
  __int64 (__fastcall *v38)(_QWORD *); // rax
  int v39; // eax
  unsigned __int16 v40; // r8
  int v41; // edx
  int v42; // r14d
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  KSPIN_LOCK *v46; // rsi
  __int64 v47; // [rsp+30h] [rbp-88h]
  __int64 *v48; // [rsp+38h] [rbp-80h] BYREF
  int *v49; // [rsp+40h] [rbp-78h]
  int v50; // [rsp+48h] [rbp-70h]
  int v51; // [rsp+4Ch] [rbp-6Ch]
  _QWORD v52[2]; // [rsp+50h] [rbp-68h] BYREF
  int v53; // [rsp+60h] [rbp-58h]
  _BYTE v54[12]; // [rsp+64h] [rbp-54h] BYREF
  int v55; // [rsp+70h] [rbp-48h]
  int v56; // [rsp+74h] [rbp-44h]
  int *v57; // [rsp+78h] [rbp-40h]
  char v58; // [rsp+C8h] [rbp+10h]
  KIRQL v59; // [rsp+C8h] [rbp+10h]
  int v60; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v61; // [rsp+D8h] [rbp+20h]

  v4 = *(_DWORD *)(a2 + 32);
  if ( !v4 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v5 = *(_QWORD *)(a2 + 16);
    v6 = *(_WORD *)v5;
    if ( *(_WORD *)v5 != 2 && v6 != 23 )
      return 3221225485LL;
    v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v6);
    if ( !v7 )
      return 3221225659LL;
    CurrentThreadCompartmentId = NdisGetCurrentThreadCompartmentId();
    v9 = 0LL;
    v48 = *(__int64 **)(v7 + 40);
    v50 = CurrentThreadCompartmentId;
    v10 = *(_QWORD *)(v7 + 48);
    v49 = 0LL;
    v51 = 0;
    v11 = *(__int64 (__fastcall **)(__int64 **))(v10 + 216);
    if ( v11 == IpNlpReferenceCompartment )
      v12 = IpNlpReferenceCompartment(&v48);
    else
      v12 = v11(&v48);
    if ( v12 < 0 || (v13 = v49, (v47 = (__int64)v49) == 0) )
    {
      InetDereferenceAf((_QWORD *)v7);
      return 3221225732LL;
    }
    v14 = *(_WORD *)(v7 + 24);
    v15 = *(_WORD *)v5;
    if ( v14 != *(_WORD *)v5 && v15 )
      goto LABEL_69;
    if ( v14 != 23 )
    {
      if ( v15 == 23 )
      {
        v18 = IN6ADDR_ISUNSPECIFIED((const SOCKADDR_IN6 *)v5);
        v19 = 0;
        v16 = v40;
        v58 = 0;
        v17 = v7;
      }
      else
      {
        v16 = *(_WORD *)(v7 + 24);
        v17 = v7;
        v18 = *(_DWORD *)(v5 + 4) == 0;
        v19 = 0;
        v58 = 0;
      }
      goto LABEL_19;
    }
    v20 = v5 + 8;
    if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 8)) )
    {
      v19 = 1;
      v58 = 1;
      v16 = v21;
      v17 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v21);
      if ( *(_WORD *)v5 != 23 )
        v20 = v5 + 4;
      v13 = (int *)v47;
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
        v58 = 0;
        v16 = 0;
        goto LABEL_18;
      }
      v18 = 0;
      v16 = v22;
      v19 = 0;
      v58 = 0;
    }
    v9 = 0LL;
LABEL_18:
    if ( !v17 )
      goto LABEL_69;
LABEL_19:
    if ( v18 )
      goto LABEL_20;
    v58 = v19;
    if ( v17 == v7 )
    {
      if ( *(_WORD *)v5 == 23 )
      {
        v32 = *(_DWORD *)(v5 + 24);
        v33 = v5 + 8;
      }
      else
      {
        v32 = 0;
        v33 = v5 + 4;
      }
      v9 = InetFindAndReferenceLocalAddressAf(v17, (__int64)v13, 0, v33, v32);
      if ( !v9 )
        goto LABEL_76;
    }
    else
    {
      v41 = *v13;
      if ( *(_WORD *)v5 == 23 )
      {
        v60 = *(_DWORD *)(v5 + 20);
        v36 = *(_DWORD *)(v5 + 24);
      }
      else
      {
        v60 = *(_DWORD *)(v5 + 16);
        v36 = 0;
      }
      v52[0] = *(_QWORD *)(v17 + 40);
      v57 = &v60;
      v55 = v36;
      v37 = *(_QWORD *)(v17 + 48);
      v52[1] = 0LL;
      memset(v54, 0, sizeof(v54));
      v56 = 0;
      v53 = v41;
      v38 = *(__int64 (__fastcall **)(_QWORD *))(v37 + 144);
      if ( v38 == IpNlpReferenceLocalAddress )
        v39 = IpNlpReferenceLocalAddress(v52);
      else
        v39 = v38(v52);
      if ( v39 < 0 || (v9 = *(_QWORD *)&v54[4]) == 0 )
      {
LABEL_76:
        if ( v17 == v7 )
          goto LABEL_69;
        goto LABEL_63;
      }
    }
LABEL_20:
    if ( !v9 )
      goto LABEL_62;
    v23 = v58;
    v24 = (__int16 *)(v5 + 28);
    if ( !v16 || v58 )
    {
      v34 = *v24;
      if ( *v24 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 36)) )
      {
        if ( v23 )
        {
          v26 = (_QWORD *)v17;
        }
        else
        {
          v26 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v35 = v5 + 36;
        }
        if ( *v24 != 23 )
          v35 = v5 + 32;
        v27 = v35 + 12;
      }
      else
      {
        if ( v23 || *(_WORD *)(v17 + 24) != v34 )
        {
LABEL_61:
          InetDereferenceLocalAddressAf(v17, v9);
LABEL_62:
          if ( v17 != v7 )
LABEL_63:
            InetDereferenceAf((_QWORD *)v17);
LABEL_69:
          InetDereferenceCompartmentAf(v7, v47);
          InetDereferenceAf((_QWORD *)v7);
          return 3221225991LL;
        }
        v26 = (_QWORD *)v17;
        if ( v34 != 23 )
          goto LABEL_27;
        v27 = v5 + 36;
      }
    }
    else
    {
      v25 = *v24;
      if ( v16 != *v24 || v16 == 23 && INETADDR_ISV4MAPPED(v5 + 28) )
        v26 = 0LL;
      else
        v26 = (_QWORD *)v17;
      if ( v25 != 23 )
      {
LABEL_27:
        v27 = v5 + 32;
        goto LABEL_28;
      }
      v27 = v5 + 36;
    }
LABEL_28:
    v61 = v27;
    if ( v26 )
    {
      v59 = KfRaiseIrql(2u);
      v28 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(
                            (_DWORD)v26,
                            v9,
                            *(unsigned __int16 *)(v5 + 2),
                            v27,
                            *(_WORD *)(v5 + 30));
      v29 = (__int64)v28;
      if ( v28 )
      {
        KeAcquireSpinLockAtDpcLevel(v28);
        if ( (*(_DWORD *)(v29 + 120) & 2) != 0 )
          TcbConnectionObject = TcpGetTcbConnectionObject(v29, a1, a2 + 40);
        else
          TcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v29);
        TcpDereferenceTcb(v29);
      }
      else
      {
        v42 = v61;
        v43 = TcpFindAndReferenceSynTcb((_DWORD)v26, v9, *(unsigned __int16 *)(v5 + 2), v61, *(_WORD *)(v5 + 30));
        v61 = v43;
        if ( v43 )
        {
          if ( (*(_BYTE *)(v43 + 138) & 1) != 0 )
          {
            TcbConnectionObject = TcpGetSynTcbConnectionObject(v43, a1, a2 + 40);
            v43 = v61;
          }
          else
          {
            TcbConnectionObject = -1073741275;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v43);
          TcpDereferenceSynTcb(v61);
        }
        else
        {
          v44 = TcpFindAndReferenceTimeWaitTcb((_DWORD)v26, v9, *(unsigned __int16 *)(v5 + 2), v42, *(_WORD *)(v5 + 30));
          v46 = (KSPIN_LOCK *)v44;
          if ( v44 )
          {
            if ( *(_BYTE *)(v44 + 73) )
              TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v45, a1, a2 + 40);
            else
              TcbConnectionObject = -1073741275;
            KeReleaseSpinLockFromDpcLevel(v46 + 7);
            TcpDereferenceTimeWaitTcb(v46);
          }
          else
          {
            *(_DWORD *)(a2 + 80) = 0;
            *(_DWORD *)(a2 + 64) = 0;
            TcbConnectionObject = -1073741275;
          }
        }
      }
      KeLowerIrql(v59);
      InetDereferenceLocalAddressAf(v17, v9);
      if ( v26 != (_QWORD *)v17 )
        InetDereferenceAf(v26);
      if ( v17 != v7 )
        InetDereferenceAf((_QWORD *)v17);
      InetDereferenceCompartmentAf(v7, v47);
      InetDereferenceAf((_QWORD *)v7);
      return TcbConnectionObject;
    }
    goto LABEL_61;
  }
  if ( (unsigned int)(v4 - 1) >= 2 )
    return 3221225485LL;
  return 3221225474LL;
}
