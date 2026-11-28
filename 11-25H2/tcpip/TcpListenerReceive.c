/*
 * XREFs of TcpListenerReceive @ 0x1401362F0
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectRespondDatagram @ 0x140027530 (InetInspectRespondDatagram.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDereferenceListener @ 0x140062770 (TcpDereferenceListener.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x14008F5C0 (InetInspectCleanupEndpoint.c)
 *     TcpInspectConnectionOnListener @ 0x1400BA2C4 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1400BA63C (TcpCloseSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC75C (TcpDereferenceSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC790 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7C40 (TcpInspectListenerRedirect.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1401070AC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        int *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int *v7; // r12
  _QWORD *result; // rax
  __int64 v10; // r13
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  ULONG_PTR v15; // r14
  volatile signed __int32 *v16; // r12
  unsigned int v17; // r8d
  PEX_RUNDOWN_REF v18; // r10
  char v19; // al
  __int64 v20; // r9
  KSPIN_LOCK *SynTcb; // rax
  __int64 v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  PEX_RUNDOWN_REF v27; // r13
  _QWORD *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-B1h]
  __int64 v30; // [rsp+20h] [rbp-B1h]
  __int64 v31; // [rsp+30h] [rbp-A1h]
  __int64 v32; // [rsp+30h] [rbp-A1h]
  __int64 v33; // [rsp+38h] [rbp-99h]
  __int64 v34; // [rsp+38h] [rbp-99h]
  int v35; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int16 v36; // [rsp+64h] [rbp-6Dh] BYREF
  int *i; // [rsp+68h] [rbp-69h]
  __int64 v38; // [rsp+70h] [rbp-61h] BYREF
  __int64 v39; // [rsp+78h] [rbp-59h]
  unsigned __int64 v40; // [rsp+80h] [rbp-51h]
  PEX_RUNDOWN_REF v41; // [rsp+88h] [rbp-49h]
  __int64 v42; // [rsp+90h] [rbp-41h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-39h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-31h]
  _QWORD *v45; // [rsp+A8h] [rbp-29h]
  unsigned __int128 v46; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int128 v47; // [rsp+C0h] [rbp-11h] BYREF

  v7 = a5;
  result = a4;
  v40 = a6;
  v10 = a2;
  v44 = a2;
  v39 = a7;
  v45 = a4;
  for ( i = a5; ; v7 = i )
  {
    v12 = *a3;
    if ( (_QWORD *)*a3 == result )
      break;
    v35 = 5;
    v13 = 0LL;
    v14 = *(_QWORD *)(v12 + 80);
    v15 = 0LL;
    RunRef = 0LL;
    v38 = 0LL;
    v42 = 0LL;
    if ( (*(_BYTE *)(v14 + 13) & 0x17) != 2 )
    {
      v16 = (volatile signed __int32 *)(v10 + 16);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
      if ( (*(_BYTE *)(v14 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v10,
                           *(_QWORD *)(v10 + 88),
                           *(_WORD *)(a1 + 24),
                           (__int64)a4,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v33) = 1;
        LOBYTE(v31) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(
          0LL,
          v14,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(const IN_ADDR **)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          v31,
          v33);
      }
      v17 = 23;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v36 = 0;
        SystemPrng(&v36, 2LL);
        if ( v7[2] > (unsigned int)v36 )
        {
          v16 = (volatile signed __int32 *)(v10 + 16);
          v17 = 31;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
LABEL_9:
          TcpLogPacketDiscard(a1, (_QWORD *)*a3, v17, -536853247);
          goto LABEL_55;
        }
      }
    }
    v16 = (volatile signed __int32 *)(v10 + 16);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
    if ( !(unsigned __int8)TcpInspectListenerRedirect(
                             v10,
                             *(_QWORD *)(v10 + 88),
                             (__int16 *)v14,
                             a1,
                             a3,
                             (__int64 *)&RunRef,
                             (__int64)&v38) )
    {
      TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x21u, -536853247);
      goto LABEL_52;
    }
    v18 = (PEX_RUNDOWN_REF)v10;
    if ( RunRef )
      v18 = RunRef;
    v41 = v18;
    v19 = BYTE2(v18[34].Ptr);
    if ( (v19 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * (unsigned int)*i + *(_QWORD *)(a1 + 128) + 128);
      TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x1Eu, -536853247);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v44,
                           *(_QWORD *)(v44 + 88),
                           *(_WORD *)(a1 + 24),
                           v20,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v34) = 2;
        goto LABEL_20;
      }
    }
    else
    {
      if ( SynAttackInProgress )
      {
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (_DWORD)v18,
                                 a1,
                                 v40,
                                 v39,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 v38,
                                 *i);
        v22 = (__int64)v41;
        goto LABEL_34;
      }
      if ( (v19 & 0x10) == 0 )
      {
        v23 = TcpInspectListenerReceive(v18, v14, a1, a3, (__int64)&v35, v38);
        if ( v23 )
        {
          v15 = TcpCreateAndAcceptTcb(
                  (unsigned __int64)v41,
                  a1,
                  0LL,
                  v14,
                  (char *)*a3,
                  (__int64)i,
                  v23,
                  *(_QWORD *)(*a3 + 32),
                  *(const IN_ADDR **)(*a3 + 24),
                  *(_DWORD *)(*a3 + 20),
                  v40,
                  v39);
          if ( v15 )
          {
            if ( (v35 & 0xFFFFFF) != 5 )
            {
              *(_DWORD *)(v15 + 756) = v35;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0 )
                {
                  v46 = 0LL;
                  if ( (byte_1402338A7 & 1) != 0 )
                  {
                    LODWORD(v30) = v35 << 8 >> 8;
                    v46 = v15;
                    McTemplateK0pqz_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      (const GUID *)&v46,
                      v15,
                      v30,
                      L"Updating Template Accept TCB.");
                  }
                }
              }
            }
          }
        }
        goto LABEL_52;
      }
      v42 = TcpInspectListenerReceive(v18, v14, a1, a3, (__int64)&v35, v38);
      if ( v42 )
      {
        v22 = (__int64)v41;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (_DWORD)v41,
                                 a1,
                                 v40,
                                 v39,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 0LL,
                                 *i);
LABEL_34:
        v13 = (__int64)SynTcb;
        if ( !SynTcb )
        {
          if ( v42 )
            InetInspectCleanupEndpoint(v42);
          goto LABEL_52;
        }
        KeAcquireSpinLockAtDpcLevel(SynTcb);
        v25 = 1LL;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 8)) <= 1 )
          __fastfail(0xEu);
        if ( (v35 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(v13 + 176) = v35;
          if ( dword_140229424 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v13 + 139) & 4) != 0 )
            {
              v47 = 0LL;
              if ( (byte_1402338A7 & 1) != 0 )
              {
                LODWORD(v29) = v35 << 8 >> 8;
                v47 = (unsigned __int64)v13;
                McTemplateK0pqz_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  1LL,
                  (const GUID *)&v47,
                  v13,
                  v29,
                  L"Updating SYN_TCB Template.");
              }
            }
          }
        }
        *(_QWORD *)(v13 + 96) = v42;
        if ( (*(_BYTE *)(v22 + 274) & 0x10) == 0 || (v26 = TcpInspectConnectionOnListener(v22, v13), v26 == 1) )
        {
          LOBYTE(v25) = 2;
          TcpCompleteAcceptSynTcb((unsigned __int16 *)v13, v25);
          goto LABEL_52;
        }
        if ( v26 != 2 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
          goto LABEL_52;
        }
        TcpCloseSynTcb((PKSPIN_LOCK)v13, 0, 2u);
        LODWORD(v34) = 3;
LABEL_20:
        LOBYTE(v32) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(
          0LL,
          v14,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(const IN_ADDR **)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          v32,
          v34);
      }
    }
LABEL_52:
    v27 = RunRef;
    if ( RunRef )
    {
      ExReleaseRundownProtection(RunRef);
      TcpDereferenceListener((__int64)v27);
    }
    v10 = v44;
LABEL_55:
    result = (_QWORD *)*a3;
    v28 = *(_QWORD **)*a3;
    *a3 = (__int64)v28;
    if ( v13 )
      return TcpDereferenceSynTcb(v13);
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 && v28 != v45 )
        return (_QWORD *)TcpTcbReceive(a1, v15, a3, v45, i, 0LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
      return (_QWORD *)TcpDereferenceTcb(v15);
    }
    if ( v28 == v45 )
      return result;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 8));
    result = v45;
    if ( (*(_DWORD *)(v10 + 32) & 2) == 0 )
    {
      _InterlockedDecrement(v16);
      return result;
    }
  }
  return result;
}
