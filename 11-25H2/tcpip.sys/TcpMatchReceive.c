/*
 * XREFs of TcpMatchReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     _guard_dispatch_icall
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetFilterIndicationBySessionInformationAf
 *     InetGetCompartmentUnderLock
 *     InetInspectRespondDatagram
 *     InetResolveSessionStateSs
 *     LookupEndpointFromPerProcEndpointTable
 *     NetioRetreatNetBuffer
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpComputeHashKey
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetPartitionFromKey
 *     TcpListenerReceive
 *     TcpLogPacketDiscard
 *     TcpPortPoolReferenceFunction
 *     TcpResetSend
 *     TcpSynTcbReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 */

void TcpMatchReceive(__int64 a1, ...)
{
  char v1; // r13
  __int64 v2; // r12
  unsigned __int64 v3; // r14
  int v4; // ecx
  __int16 v5; // di
  char *PartitionFromKey; // rsi
  __int64 v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rdi
  __int16 v17; // di
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // ebx
  int v24; // eax
  __int64 v25; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v27; // rbx
  __int16 v28; // di
  __int64 v29; // rbx
  _QWORD *v30; // rbx
  PKSPIN_LOCK v31; // rdi
  int v32; // r15d
  volatile signed __int32 *CompartmentUnderLock; // r15
  __int64 *v34; // rax
  __int64 v35; // r15
  __int64 v36; // r13
  unsigned __int64 v37; // rbx
  __int64 v38; // r12
  __int64 v39; // rdi
  __int64 k; // rbx
  char *v41; // r15
  __int64 v42; // rcx
  unsigned __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // r12
  int v48; // eax
  __int16 v49; // di
  int v50; // r12d
  __int64 v51; // r9
  int v52; // eax
  __int64 v53; // r9
  __int64 v54; // rbx
  unsigned int *v55; // rdi
  __int64 v56; // rbx
  PKSPIN_LOCK v57; // rbx
  __int16 v58; // di
  PKSPIN_LOCK v59; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY m; // rax
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rdi
  __int64 v64; // rdi
  __int64 j; // rsi
  __int64 v66; // rbx
  __int64 v67; // r9
  int v68; // eax
  __int64 v69; // rax
  ULONG v70; // ebx
  PKSPIN_LOCK v71; // rbx
  unsigned int v72; // eax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 (__fastcall *v76)(unsigned __int64, __int64, __int16 *); // rax
  unsigned __int64 v77; // rcx
  __int64 v78; // rdx
  __int16 v79; // dx
  __int64 v80; // rax
  __int64 v81; // rdx
  unsigned __int64 v82; // r10
  char (__fastcall *v83)(volatile signed __int32 *, char, __int64, __int64, __int64); // rax
  unsigned __int64 v84; // rdi
  __int64 v85; // rsi
  int v86; // eax
  __int64 v87; // rax
  __int64 v88; // rax
  volatile signed __int32 *v89; // rcx
  _QWORD *v90; // rcx
  __int64 v91; // r15
  __int16 v92; // [rsp+28h] [rbp-D8h]
  __int64 v93; // [rsp+30h] [rbp-D0h]
  __int64 v94; // [rsp+30h] [rbp-D0h]
  __int64 v95; // [rsp+38h] [rbp-C8h]
  char v96; // [rsp+40h] [rbp-C0h]
  char v97; // [rsp+41h] [rbp-BFh]
  __int16 v98; // [rsp+44h] [rbp-BCh] BYREF
  KIRQL v99[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v100; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v101[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v102; // [rsp+68h] [rbp-98h] BYREF
  __int16 v103; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v104[6]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v105; // [rsp+90h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v107; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v109; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v111; // [rsp+158h] [rbp+58h] BYREF
  __int64 v112; // [rsp+160h] [rbp+60h]
  unsigned int *v113; // [rsp+168h] [rbp+68h]
  __int64 v114; // [rsp+170h] [rbp+70h]
  __int64 v115; // [rsp+178h] [rbp+78h]
  __int64 v116; // [rsp+180h] [rbp+80h]
  va_list va1; // [rsp+188h] [rbp+88h] BYREF
  va_list va; // [rsp+158h] [rbp+58h]

  va_start(va1, a1);
  va_start(va, a1);
  v111 = va_arg(va1, _QWORD *);
  v112 = va_arg(va1, _QWORD);
  v113 = va_arg(va1, unsigned int *);
  v114 = va_arg(va1, _QWORD);
  v115 = va_arg(va1, _QWORD);
  v116 = va_arg(va1, _QWORD);
  v1 = 0;
  memset(&Context, 0, sizeof(Context));
  v2 = a1;
  v97 = 0;
  memset(&v107, 0, sizeof(v107));
  v3 = v111[11];
  v96 = 0;
  v4 = *(_DWORD *)(v111[1] + 216LL);
  if ( (_BYTE)v4 == 1 )
  {
    if ( (v4 & 0x3200) == 0 )
    {
      if ( (v4 & 0xD00) == 0 )
      {
        goto LABEL_2;
      }
      v1 = 1;
      v96 = 1;
    }
    v97 = 1;
    if ( (v116 & 2) != 0 || *(_DWORD *)(v2 + 204) != 1 )
    {
      v101[0] = v114;
      v100 = v115;
      v19 = v111[3];
      v20 = v111[4];
      v21 = *(_QWORD *)(v20 + 48);
      if ( !v21 )
      {
        LODWORD(v21) = RtlComputeToeplitzHash(
                         (__int64)&TcpToeplitzHashContext,
                         **(_QWORD **)(v20 + 16),
                         *(unsigned __int16 *)(v2 + 72),
                         *(unsigned __int16 *)(v2 + 72));
      }
      v22 = *(unsigned __int16 *)(v2 + 72);
      if ( *(_WORD *)(v2 + 24) == 23 )
      {
        v23 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v19, v22, 0LL) ^ v21;
        v24 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v100, 2LL, 32LL);
        v25 = 34LL;
      }
      else
      {
        v23 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v19, v22, 0LL) ^ v21;
        v24 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v100, 2LL, 8LL);
        v25 = 10LL;
      }
      v3 = (unsigned int)RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v101, 2LL, v25) ^ v24 ^ v23 | 0x80000000LL;
      v1 = 0;
      v96 = 0;
      v97 = 0;
    }
  }
LABEL_2:
  while ( 2 )
  {
    while ( 2 )
    {
      v5 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v7 = *(_QWORD *)PartitionFromKey;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( v5 != PartitionCount )
      {
        do
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
          v17 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v3);
          memset(&v109, 0, sizeof(v109));
          v18 = *(_QWORD *)PartitionFromKey;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v109);
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
          }
        }
        while ( v17 != PartitionCount );
      }
      if ( v1 )
      {
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 2);
      }
      else
      {
        v8 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionFromKey + 1);
      }
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(v8, v3, &Context);
      v10 = v111;
      while ( NextEntryHashTable )
      {
        v11 = 48LL;
        if ( v1 )
        {
          v11 = 72LL;
        }
        v12 = (unsigned __int64)&NextEntryHashTable[v11 / 0xFFFFFFFFFFFFFFE8uLL];
        if ( HIWORD(NextEntryHashTable[v11 / 0xFFFFFFFFFFFFFFE8uLL + 4].Signature) == (_WORD)v115
          && *(_WORD *)(v12 + 116) == (_WORD)v114
          && *(_QWORD *)(v12 + 24) == v2 )
        {
          v13 = *(_QWORD **)(v12 + 32);
          if ( *(_QWORD *)(*v13 + 16LL) == *(_QWORD *)(v10[4] + 16LL) )
          {
            v14 = (_QWORD *)v10[3];
            v15 = (_QWORD *)v13[2];
            if ( *(_WORD *)(v2 + 24) == 23 )
            {
              if ( v15[1] == v14[1] && *v15 == *v14 )
              {
LABEL_18:
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
                if ( (*(_DWORD *)(v12 + 120) & 2) == 0 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
                  TcpDereferenceTcb(v12);
                  goto LABEL_2;
                }
                v16 = v112;
                TcpTcbReceive((char *)v2, v12, (__int64 *)va, v112, v113, 0LL);
                if ( v111 != (_QWORD *)v16 )
                {
                  goto LABEL_2;
                }
                return;
              }
            }
            else if ( *(_DWORD *)v15 == *(_DWORD *)v14 )
            {
              goto LABEL_18;
            }
          }
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v8, &Context);
      }
      if ( !v8[3].NumEntries )
      {
LABEL_37:
        *(_OWORD *)&Context.ChainHead = 0LL;
        for ( i = RtlLookupEntryHashTable(v8 + 1, v3, &Context); ; i = RtlGetNextEntryHashTable(v8 + 1, &Context) )
        {
          v27 = (__int64)i;
          if ( !i )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
            if ( (v116 & 2) == 0 )
            {
              goto LABEL_94;
            }
            v28 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v3);
            v29 = *(_QWORD *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v107);
            while ( *(_DWORD *)(v29 + 8) )
            {
              ;
            }
            if ( v28 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
                v58 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v3);
                v59 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v107);
                while ( *((_DWORD *)v59 + 2) )
                {
                  ;
                }
              }
              while ( v58 != PartitionCount );
            }
            if ( *((_DWORD *)PartitionFromKey + 36) == 2048 )
            {
              *((_DWORD *)PartitionFromKey + 36) = *v113;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
            goto LABEL_46;
          }
          if ( v1 )
          {
            v27 = (__int64)&i[-1];
          }
          if ( *(_WORD *)(v27 + 80) == (_WORD)v115
            && *(_WORD *)(v27 + 78) == (_WORD)v114
            && *(_QWORD *)(v27 + 48) == v2
            && *(_QWORD *)(*(_QWORD *)(v27 + 88) + 16LL) == *(_QWORD *)(v10[4] + 16LL) )
          {
            v90 = (_QWORD *)v10[3];
            if ( *(_WORD *)(v2 + 24) == 23 )
            {
              if ( *(_QWORD *)(v27 + 104) == v90[1] && *(_QWORD *)(v27 + 96) == *v90 )
              {
LABEL_166:
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v27 + 64)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 56));
                if ( !*(_BYTE *)(v27 + 73) )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 56));
                  TcpDereferenceTimeWaitTcb(v27);
                  goto LABEL_2;
                }
                v91 = v112;
                if ( !(unsigned __int8)TcpTimeWaitTcbReceive(v2, v27, (__int64 *)va, v112) )
                {
                  if ( v111 == (_QWORD *)v91 )
                  {
                    return;
                  }
                  goto LABEL_2;
                }
                if ( (v116 & 2) == 0 )
                {
LABEL_94:
                  v2 = a1;
                  if ( v97 )
                  {
                    if ( *(_DWORD *)(a1 + 204) == 1 )
                    {
                      LOBYTE(v92) = v1 ^ 1;
                      v72 = TcpComputeHashKey(a1, v111[4], v111[3], v115, v114, v92);
                      if ( v72 != v3 )
                      {
                        v3 = v72;
                        *(_DWORD *)(a1 + 204) = 0;
                        goto LABEL_2;
                      }
                    }
                  }
                  v64 = (__int64)v111;
                  for ( j = v112; v64 != j; v64 = *(_QWORD *)v64 )
                  {
                    v66 = *(_QWORD *)(v64 + 80);
                    *(_DWORD *)(*(_QWORD *)(v64 + 8) + 140LL) = 1073741862;
                    TcpLogPacketDiscard(a1, (__int64 *)v64, 4, -536853248);
                    v68 = InetInspectRespondDatagram(
                            0LL,
                            0LL,
                            *(_WORD *)(a1 + 24),
                            v67,
                            *(_WORD *)(v66 + 2),
                            *(_WORD *)v66,
                            v64,
                            4 * (*(unsigned __int8 *)(v66 + 12) >> 4));
                    if ( (*(_BYTE *)(v66 + 13) & 4) == 0 && v68 == 1 )
                    {
                      LODWORD(v95) = 0;
                      LOBYTE(v94) = *(_BYTE *)(v64 + 16) & 1;
                      TcpResetSend(
                        0LL,
                        v66,
                        a1,
                        *(_QWORD *)(v64 + 32),
                        *(const IN_ADDR **)(v64 + 24),
                        *(_DWORD *)(v64 + 20),
                        v94,
                        v95);
                    }
                    if ( (*(_BYTE *)(v64 + 16) & 8) == 0 )
                    {
                      v69 = *(_QWORD *)(v64 + 80);
                      if ( v69 )
                      {
                        v70 = 4 * (*(unsigned __int8 *)(v69 + 12) >> 4);
                        NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v64 + 8) + 8LL), v70, 0);
                        *(_DWORD *)(v64 + 48) -= v70;
                      }
                    }
                  }
                  return;
                }
LABEL_46:
                v30 = v111;
                v31 = TcpCompartmentSet;
                v99[0] = 0;
                v32 = ***(_DWORD ***)(v111[4] + 8LL);
                v104[0] = 0;
                if ( v32 == 1 )
                {
                  CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
                }
                else
                {
                  RtlAcquireScalableReadLock(TcpCompartmentSet, v104, v99);
                  CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v31, v32, 0);
                  RtlReleaseScalableReadLock((__int64)v31, v104[0], v99[0]);
                }
                v34 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
                v35 = v30[4];
                v105 = v35;
                v36 = *v34;
                v37 = (unsigned __int16)__ROR2__(v114, 8);
                v38 = *(_QWORD *)(*v34 + 8 * (v37 >> 8) + 224);
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v38);
                if ( *(_WORD *)(v38 + 16) )
                {
                  v39 = *(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v37;
                  if ( !*(_QWORD *)(v39 + 16)
                    || (*(_DWORD *)v39 & 2) == 0
                    || !*(_QWORD *)(v39 + 24)
                    || ((v73 = LookupEndpointFromPerProcEndpointTable(
                                 *(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v37,
                                 *(_WORD *)(a1 + 24),
                                 *(_QWORD *)(v35 + 16),
                                 0),
                         (k = v73) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v73, a1, v35, 2))
                    && ((v74 = LookupEndpointFromPerProcEndpointTable(v39, *(_WORD *)(a1 + 24), 0LL, 0), (k = v74) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v74, a1, v35, 2))
                    && ((v75 = LookupEndpointFromPerProcEndpointTable(v39, 0, 0LL, 0), (k = v75) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v75, a1, v35, 2)) )
                  {
                    for ( k = *(_QWORD *)(v39 + 16); k; k = *(_QWORD *)(v42 & 0xFFFFFFFFFFFFFFFCuLL) )
                    {
                      v41 = PartitionFromKey;
                      v98 = 0;
                      v42 = k;
                      if ( (k & 3) != 0 )
                      {
                        v76 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v36 + 112);
                        v78 = (unsigned __int8)k;
                        v77 = k & 0xFFFFFFFFFFFFFFFCuLL;
                        LOBYTE(v78) = k & 3;
                        if ( (char *)v76 == (char *)UdpPortPoolQueryLocalAddressFunction )
                        {
                          v79 = *(_WORD *)(v77 + 54);
                          v98 = v79;
                          v80 = *(_QWORD *)(v77 + 56);
                        }
                        else if ( (char *)v76 == (char *)TcpPortPoolQueryLocalAddressFunction )
                        {
                          if ( (_BYTE)v78 == 3 )
                          {
                            v79 = *(_WORD *)(v77 - 6);
                            v98 = v79;
                            v80 = (*(_DWORD *)(v77 - 704) & 0x10) != 0
                                ? 0LL
                                : *(_QWORD *)(**(_QWORD **)(v77 - 792) + 16LL);
                          }
                          else
                          {
                            v79 = *(_WORD *)(v77 - 8);
                            v98 = v79;
                            v87 = *(_QWORD *)(v77 - 24);
                            v80 = v87 ? *(_QWORD *)(v87 + 16) : 0LL;
                          }
                        }
                        else
                        {
                          v80 = v76(v77, v78, &v98);
                          v79 = v98;
                        }
                        v42 = k;
                        if ( v80 != -1 && (!v79 || v79 == *(_WORD *)(a1 + 24)) )
                        {
                          v81 = v105;
                          if ( !v80 || (v42 = k, v80 == *(_QWORD *)(v105 + 16)) )
                          {
                            v42 = k;
                            if ( (k & 3) == 2 )
                            {
                              v82 = k & 0xFFFFFFFFFFFFFFFCuLL;
                              if ( (*(_DWORD *)((k & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0 )
                              {
                                v83 = *(char (__fastcall **)(volatile signed __int32 *, char, __int64, __int64, __int64))(v36 + 128);
                                if ( (char *)v83 == (char *)UdpPortPoolReferenceFunction )
                                {
                                  v84 = v82 - 120;
                                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v82 - 120));
                                  if ( (*(_DWORD *)(v84 + 24) & 4) != 0 )
                                  {
                                    v85 = v105;
                                    if ( !v105
                                      || (v88 = InetResolveSessionStateSs(
                                                  v84 + 232,
                                                  *(_QWORD *)(v84 + 40),
                                                  a1,
                                                  0LL,
                                                  0LL),
                                          (v86 = InetFilterIndicationBySessionInformationAf(
                                                   *(_QWORD *)(v84 + 40),
                                                   v88,
                                                   *(_QWORD *)(v84 + 104),
                                                   v85)) != 0) )
                                    {
                                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v84 + 16)) <= 1 )
                                      {
                                        __fastfail(0xEu);
                                      }
                                      LOBYTE(v86) = 1;
                                    }
                                  }
                                  else
                                  {
                                    LOBYTE(v86) = 0;
                                  }
                                  _InterlockedDecrement((volatile signed __int32 *)(v84 + 8));
                                }
                                else
                                {
                                  v89 = (volatile signed __int32 *)(k & 0xFFFFFFFFFFFFFFFCuLL);
                                  LOBYTE(v81) = 2;
                                  LOBYTE(v86) = v83 == TcpPortPoolReferenceFunction
                                              ? TcpPortPoolReferenceFunction(v89, 2, a1, v105, 0LL)
                                              : (unsigned __int8)v83(v89, v81, a1, v105, 0LL);
                                }
                                PartitionFromKey = v41;
                                v42 = k;
                                if ( (_BYTE)v86 )
                                {
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
                  v43 = k & 0xFFFFFFFFFFFFFFFCuLL;
                  if ( v43 )
                  {
                    v44 = v43 - 128;
                    if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v43 - 128)) )
                    {
                      goto LABEL_103;
                    }
                    if ( v43 != 128 )
                    {
                      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v44 + 8));
                      if ( (*(_BYTE *)(v44 + 32) & 5) == 5 )
                      {
                        v1 = v96;
                        if ( v96 )
                        {
                          v54 = v3;
                          LOBYTE(v92) = 1;
                          v3 = (unsigned int)TcpComputeHashKey(a1, v111[4], v111[3], v115, v114, v92);
                        }
                        else
                        {
                          v45 = v111[4];
                          v46 = v111[3];
                          v47 = *(_QWORD *)(v45 + 48);
                          if ( !v47 )
                          {
                            LODWORD(v47) = RtlComputeToeplitzHash(
                                             (__int64)&TcpToeplitzHashContext,
                                             **(_QWORD **)(v45 + 16),
                                             *(unsigned __int16 *)(a1 + 72),
                                             *(unsigned __int16 *)(a1 + 72));
                          }
                          v48 = RtlComputeToeplitzHash(
                                  (__int64)&TcpToeplitzHashContext,
                                  v46,
                                  *(unsigned __int16 *)(a1 + 72),
                                  0LL);
                          v49 = *(_WORD *)(a1 + 24);
                          v50 = v48 ^ v47;
                          v51 = 32LL;
                          v103 = v114;
                          v102 = v115;
                          if ( v49 != 23 )
                          {
                            v51 = 8LL;
                          }
                          v52 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v102, 2LL, v51);
                          v53 = 34LL;
                          if ( v49 != 23 )
                          {
                            v53 = 10LL;
                          }
                          v54 = v50 ^ ((unsigned int)RtlComputeToeplitzHash(
                                                       (__int64)&TcpToeplitzHashContext,
                                                       (__int64)&v103,
                                                       2LL,
                                                       v53) ^ v52) & 0x7FFFFFC0 | 0x80000000LL;
                        }
                        v55 = v113;
                        v93 = v54;
                        v56 = v112;
                        TcpListenerReceive(a1, v44, (__int64 *)va, v112, v113, v3, v93);
                        ExReleaseRundownProtection((PEX_RUNDOWN_REF)v44);
                        TcpDereferenceListener(v44);
                        if ( v111 == (_QWORD *)v56 )
                        {
                          if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                          {
                            v57 = *(PKSPIN_LOCK *)PartitionFromKey;
                            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v107);
                            while ( *((_DWORD *)v57 + 2) )
                            {
                              ;
                            }
                            if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                            {
                              *((_DWORD *)PartitionFromKey + 36) = 2048;
                            }
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
                          }
                          return;
                        }
                        goto LABEL_105;
                      }
                      _InterlockedDecrement((volatile signed __int32 *)(v44 + 16));
                      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v43 - 128));
LABEL_103:
                      TcpDereferenceListener(v43 - 128);
                    }
                  }
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
                }
                v1 = v96;
                v55 = v113;
LABEL_105:
                if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                {
                  v71 = *(PKSPIN_LOCK *)PartitionFromKey;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v107);
                  while ( *((_DWORD *)v71 + 2) )
                  {
                    ;
                  }
                  if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                  {
                    *((_DWORD *)PartitionFromKey + 36) = 2048;
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
                }
                goto LABEL_94;
              }
            }
            else if ( *(_DWORD *)(v27 + 96) == *(_DWORD *)v90 )
            {
              goto LABEL_166;
            }
          }
        }
      }
      *(_OWORD *)&Context.ChainHead = 0LL;
      for ( m = RtlLookupEntryHashTable(v8 + 3, v3, &Context); ; m = RtlGetNextEntryHashTable(v8 + 3, &Context) )
      {
        if ( !m )
        {
          v2 = a1;
          goto LABEL_37;
        }
        v61 = 16LL;
        if ( v1 )
        {
          v61 = 40LL;
        }
        v62 = (__int64)m - v61;
        if ( *(_WORD *)((char *)&m[5].Linkage.Blink - v61 + 6) == (_WORD)v115
          && *(_WORD *)(v62 + 132) == (_WORD)v114
          && *(_QWORD *)(v62 + 72) == a1
          && *(_QWORD *)(*(_QWORD *)(v62 + 80) + 16LL) == *(_QWORD *)(v10[4] + 16LL)
          && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v62 + 112), (const void *)v10[3]) )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v62 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v62);
      if ( (*(_BYTE *)(v62 + 138) & 1) == 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v62);
        TcpDereferenceSynTcb(v62);
        v2 = a1;
        continue;
      }
      break;
    }
    v63 = v112;
    v2 = a1;
    TcpSynTcbReceive(a1, v62, (__int64 *)va, v112, v113);
    if ( v111 != (_QWORD *)v63 )
    {
      continue;
    }
    break;
  }
}
