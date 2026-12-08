/*
 * XREFs of TcpListenerReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     __security_check_cookie
 *     InetInspectCleanupEndpoint
 *     InetInspectRespondDatagram
 *     McTemplateK0pqz_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpInspectConnectionOnListener
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpLogPacketDiscard
 *     TcpResetSend
 *     TcpTcbReceive
 */

PVOID __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  unsigned int *v7; // r12
  PVOID result; // rax
  __int64 v10; // r13
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned __int64 v15; // r14
  volatile signed __int32 *v16; // r12
  int v17; // r8d
  PEX_RUNDOWN_REF v18; // r10
  char v19; // al
  __int64 v20; // r9
  KSPIN_LOCK *SynTcb; // rax
  __int64 v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  PEX_RUNDOWN_REF v26; // r13
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-B1h]
  __int64 v29; // [rsp+20h] [rbp-B1h]
  __int64 v30; // [rsp+30h] [rbp-A1h]
  __int64 v31; // [rsp+30h] [rbp-A1h]
  __int64 v32; // [rsp+38h] [rbp-99h]
  __int64 v33; // [rsp+38h] [rbp-99h]
  int v34; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int16 v35; // [rsp+64h] [rbp-6Dh] BYREF
  unsigned int *i; // [rsp+68h] [rbp-69h]
  volatile signed __int32 *v37; // [rsp+70h] [rbp-61h] BYREF
  __int64 v38; // [rsp+78h] [rbp-59h]
  unsigned __int64 v39; // [rsp+80h] [rbp-51h]
  unsigned __int64 v40; // [rsp+88h] [rbp-49h]
  __int64 v41; // [rsp+90h] [rbp-41h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-39h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-31h]
  void *v44; // [rsp+A8h] [rbp-29h]
  unsigned __int128 v45; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int128 v46; // [rsp+C0h] [rbp-11h] BYREF

  v7 = a5;
  result = (PVOID)a4;
  v39 = a6;
  v10 = a2;
  v43 = a2;
  v38 = a7;
  v44 = (void *)a4;
  for ( i = a5; ; v7 = i )
  {
    v12 = *a3;
    if ( (PVOID)*a3 == result )
    {
      break;
    }
    v34 = 5;
    v13 = 0LL;
    v14 = *(_QWORD *)(v12 + 80);
    v15 = 0LL;
    RunRef = 0LL;
    v37 = 0LL;
    v41 = 0LL;
    if ( (*(_BYTE *)(v14 + 13) & 0x17) != 2 )
    {
      v16 = (volatile signed __int32 *)(v10 + 16);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
      if ( (*(_BYTE *)(v14 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v10,
                           *(_QWORD *)(v10 + 88),
                           *(_WORD *)(a1 + 24),
                           a4,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v32) = 1;
        LOBYTE(v30) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(
          0LL,
          v14,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(const IN_ADDR **)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          v30,
          v32);
      }
      v17 = 23;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v35 = 0;
        SystemPrng((__int64)&v35, 2LL);
        if ( v7[2] > v35 )
        {
          v16 = (volatile signed __int32 *)(v10 + 16);
          v17 = 31;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
LABEL_9:
          TcpLogPacketDiscard(a1, (__int64 *)*a3, v17, -536853247);
          goto LABEL_55;
        }
      }
    }
    v16 = (volatile signed __int32 *)(v10 + 16);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 16));
    if ( !(unsigned __int8)TcpInspectListenerRedirect(
                             v10,
                             *(_QWORD *)(v10 + 88),
                             (USHORT *)v14,
                             a1,
                             (SCOPE_ID **)a3,
                             (__int64 *)&RunRef,
                             (__int64)&v37) )
    {
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 33, -536853247);
      goto LABEL_52;
    }
    v18 = (PEX_RUNDOWN_REF)v10;
    if ( RunRef )
    {
      v18 = RunRef;
    }
    v40 = (unsigned __int64)v18;
    v19 = BYTE2(v18[34].Ptr);
    if ( (v19 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * *i + *(_QWORD *)(a1 + 128) + 128);
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 30, -536853247);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v43,
                           *(_QWORD *)(v43 + 88),
                           *(_WORD *)(a1 + 24),
                           v20,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v33) = 2;
        goto LABEL_20;
      }
    }
    else
    {
      if ( SynAttackInProgress )
      {
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (__int64)v18,
                                 a1,
                                 v39,
                                 v38,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 (__int64)v37,
                                 *i);
        v22 = v40;
        goto LABEL_34;
      }
      if ( (v19 & 0x10) == 0 )
      {
        v23 = TcpInspectListenerReceive(v18, v14, a1, (SCOPE_ID **)a3, (__int64)&v34, v37);
        if ( v23 )
        {
          v15 = TcpCreateAndAcceptTcb(
                  v40,
                  a1,
                  0LL,
                  (__int16 *)v14,
                  (IN_ADDR *)*a3,
                  i,
                  v23,
                  *(_QWORD *)(*a3 + 32),
                  *(UCHAR **)(*a3 + 24),
                  *(_DWORD *)(*a3 + 20),
                  v39,
                  v38);
          if ( v15 )
          {
            if ( (v34 & 0xFFFFFF) != 5 )
            {
              *(_DWORD *)(v15 + 756) = v34;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0 )
                {
                  v45 = 0LL;
                  if ( (unk_1402338A7 & 1) != 0 )
                  {
                    LODWORD(v29) = v34 << 8 >> 8;
                    v45 = v15;
                    McTemplateK0pqz_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      (const GUID *)&v45,
                      v15,
                      v29,
                      L"Updating Template Accept TCB.");
                  }
                }
              }
            }
          }
        }
        goto LABEL_52;
      }
      v41 = TcpInspectListenerReceive(v18, v14, a1, (SCOPE_ID **)a3, (__int64)&v34, v37);
      if ( v41 )
      {
        v22 = v40;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 v40,
                                 a1,
                                 v39,
                                 v38,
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
          if ( v41 )
          {
            InetInspectCleanupEndpoint(v41);
          }
          goto LABEL_52;
        }
        KeAcquireSpinLockAtDpcLevel(SynTcb);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        if ( (v34 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(v13 + 176) = v34;
          if ( dword_140229424 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v13 + 139) & 4) != 0 )
            {
              v46 = 0LL;
              if ( (unk_1402338A7 & 1) != 0 )
              {
                LODWORD(v28) = v34 << 8 >> 8;
                v46 = (unsigned __int64)v13;
                McTemplateK0pqz_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  1LL,
                  (const GUID *)&v46,
                  v13,
                  v28,
                  L"Updating SYN_TCB Template.");
              }
            }
          }
        }
        *(_QWORD *)(v13 + 96) = v41;
        if ( (*(_BYTE *)(v22 + 274) & 0x10) == 0 || (v25 = TcpInspectConnectionOnListener(v22, v13), v25 == 1) )
        {
          TcpCompleteAcceptSynTcb(v13, 2u);
          goto LABEL_52;
        }
        if ( v25 != 2 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
          goto LABEL_52;
        }
        TcpCloseSynTcb(v13, 0, 2u);
        LODWORD(v33) = 3;
LABEL_20:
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
    }
LABEL_52:
    v26 = RunRef;
    if ( RunRef )
    {
      ExReleaseRundownProtection(RunRef);
      TcpDereferenceListener((__int64)v26);
    }
    v10 = v43;
LABEL_55:
    result = (PVOID)*a3;
    v27 = *(_QWORD *)*a3;
    *a3 = v27;
    if ( v13 )
    {
      return TcpDereferenceSynTcb(v13);
    }
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 && (void *)v27 != v44 )
      {
        return TcpTcbReceive((char *)a1, v15, a3, (__int64)v44, i, 0LL);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
      return TcpDereferenceTcb(v15);
    }
    if ( (void *)v27 == v44 )
    {
      return result;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 8));
    result = v44;
    if ( (*(_DWORD *)(v10 + 32) & 2) == 0 )
    {
      _InterlockedDecrement(v16);
      return result;
    }
  }
  return result;
}
