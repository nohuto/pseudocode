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
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  PEX_RUNDOWN_REF v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-B1h]
  __int64 v31; // [rsp+20h] [rbp-B1h]
  __int64 v32; // [rsp+30h] [rbp-A1h]
  __int64 v33; // [rsp+30h] [rbp-A1h]
  __int64 v34; // [rsp+38h] [rbp-99h]
  __int64 v35; // [rsp+38h] [rbp-99h]
  int v36; // [rsp+60h] [rbp-71h] BYREF
  unsigned __int16 v37; // [rsp+64h] [rbp-6Dh] BYREF
  unsigned int *i; // [rsp+68h] [rbp-69h]
  volatile signed __int32 *v39; // [rsp+70h] [rbp-61h] BYREF
  __int64 v40; // [rsp+78h] [rbp-59h]
  unsigned __int64 v41; // [rsp+80h] [rbp-51h]
  unsigned __int64 v42; // [rsp+88h] [rbp-49h]
  __int64 v43; // [rsp+90h] [rbp-41h]
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-39h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-31h]
  void *v46; // [rsp+A8h] [rbp-29h]
  unsigned __int128 v47; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int128 v48; // [rsp+C0h] [rbp-11h] BYREF

  v7 = a5;
  result = (PVOID)a4;
  v41 = a6;
  v10 = a2;
  v45 = a2;
  v40 = a7;
  v46 = (void *)a4;
  for ( i = a5; ; v7 = i )
  {
    v12 = *a3;
    if ( (PVOID)*a3 == result )
    {
      break;
    }
    v36 = 5;
    v13 = 0LL;
    v14 = *(_QWORD *)(v12 + 80);
    v15 = 0LL;
    RunRef = 0LL;
    v39 = 0LL;
    v43 = 0LL;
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
        LODWORD(v34) = 1;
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
      v17 = 23;
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
    {
      if ( v7[2] )
      {
        v37 = 0;
        SystemPrng((__int64)&v37, 2LL);
        if ( v7[2] > v37 )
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
                             (__int64)&v39) )
    {
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 33, -536853247);
      goto LABEL_52;
    }
    v18 = (PEX_RUNDOWN_REF)v10;
    if ( RunRef )
    {
      v18 = RunRef;
    }
    v42 = (unsigned __int64)v18;
    v19 = BYTE2(v18[34].Ptr);
    if ( (v19 & 0x20) != 0 )
    {
      ++*(_QWORD *)(192LL * *i + *(_QWORD *)(a1 + 128) + 128);
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 30, -536853247);
      if ( (unsigned int)InetInspectRespondDatagram(
                           v45,
                           *(_QWORD *)(v45 + 88),
                           *(_WORD *)(a1 + 24),
                           v20,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v35) = 2;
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
                                 v41,
                                 v40,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 (__int64)v39,
                                 *i);
        v23 = v42;
        goto LABEL_34;
      }
      if ( (v19 & 0x10) == 0 )
      {
        v24 = TcpInspectListenerReceive(v18, v14, a1, (SCOPE_ID **)a3, (__int64)&v36, v39);
        if ( v24 )
        {
          v15 = TcpCreateAndAcceptTcb(
                  v42,
                  a1,
                  0LL,
                  (__int16 *)v14,
                  (IN_ADDR *)*a3,
                  i,
                  v24,
                  *(_QWORD *)(*a3 + 32),
                  *(UCHAR **)(*a3 + 24),
                  *(_DWORD *)(*a3 + 20),
                  v41,
                  v40);
          if ( v15 )
          {
            if ( (v36 & 0xFFFFFF) != 5 )
            {
              *(_DWORD *)(v15 + 756) = v36;
              if ( dword_140229424 )
              {
                if ( !TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0 )
                {
                  v47 = 0LL;
                  if ( (unk_1402338A7 & 1) != 0 )
                  {
                    LODWORD(v31) = v36 << 8 >> 8;
                    v47 = v15;
                    McTemplateK0pqz_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v25,
                      (const GUID *)&v47,
                      v15,
                      v31,
                      L"Updating Template Accept TCB.");
                  }
                }
              }
            }
          }
        }
        goto LABEL_52;
      }
      v43 = TcpInspectListenerReceive(v18, v14, a1, (SCOPE_ID **)a3, (__int64)&v36, v39);
      if ( v43 )
      {
        v23 = v42;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 v42,
                                 a1,
                                 v41,
                                 v40,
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
          if ( v43 )
          {
            InetInspectCleanupEndpoint(v43, v22);
          }
          goto LABEL_52;
        }
        KeAcquireSpinLockAtDpcLevel(SynTcb);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        if ( (v36 & 0xFFFFFF) != 5 )
        {
          *(_DWORD *)(v13 + 176) = v36;
          if ( dword_140229424 )
          {
            if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v13 + 139) & 4) != 0 )
            {
              v48 = 0LL;
              if ( (unk_1402338A7 & 1) != 0 )
              {
                LODWORD(v30) = v36 << 8 >> 8;
                v48 = (unsigned __int64)v13;
                McTemplateK0pqz_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  1LL,
                  (const GUID *)&v48,
                  v13,
                  v30,
                  L"Updating SYN_TCB Template.");
              }
            }
          }
        }
        *(_QWORD *)(v13 + 96) = v43;
        if ( (*(_BYTE *)(v23 + 274) & 0x10) == 0 || (v26 = TcpInspectConnectionOnListener(v23, v13), v26 == 1) )
        {
          TcpCompleteAcceptSynTcb(v13, 2u);
          goto LABEL_52;
        }
        if ( v26 != 2 )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v13);
          goto LABEL_52;
        }
        TcpCloseSynTcb(v13, 0, 2u);
        LODWORD(v35) = 3;
LABEL_20:
        LOBYTE(v33) = *(_BYTE *)(*a3 + 16) & 1;
        TcpResetSend(
          0LL,
          v14,
          a1,
          *(_QWORD *)(*a3 + 32),
          *(const IN_ADDR **)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          v33,
          v35);
      }
    }
LABEL_52:
    v27 = RunRef;
    if ( RunRef )
    {
      ExReleaseRundownProtection(RunRef);
      TcpDereferenceListener((__int64)v27);
    }
    v10 = v45;
LABEL_55:
    result = (PVOID)*a3;
    v28 = *(_QWORD *)*a3;
    *a3 = v28;
    if ( v13 )
    {
      return TcpDereferenceSynTcb(v13);
    }
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 120) & 2) != 0 && (void *)v28 != v46 )
      {
        return TcpTcbReceive((char *)a1, v15, a3, (__int64)v46, i, 0LL);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
      return TcpDereferenceTcb(v15, v29);
    }
    if ( (void *)v28 == v46 )
    {
      return result;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 8));
    result = v46;
    if ( (*(_DWORD *)(v10 + 32) & 2) == 0 )
    {
      _InterlockedDecrement(v16);
      return result;
    }
  }
  return result;
}
