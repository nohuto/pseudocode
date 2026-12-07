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
  __int64 v58; // rdx
  __int16 v59; // di
  PKSPIN_LOCK v60; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY m; // rax
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rdi
  __int64 v65; // rdi
  __int64 j; // rsi
  __int64 v67; // rbx
  __int64 v68; // r9
  int v69; // eax
  __int64 v70; // rax
  ULONG v71; // ebx
  PKSPIN_LOCK v72; // rbx
  unsigned int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 (__fastcall *v77)(); // rax
  unsigned __int64 v78; // rcx
  __int64 v79; // rdx
  __int16 v80; // dx
  __int64 v81; // rax
  __int64 v82; // rdx
  unsigned __int64 v83; // r10
  char (__fastcall *v84)(volatile signed __int32 *, char, __int64, __int64, __int64); // rax
  unsigned __int64 v85; // rdi
  __int64 v86; // rsi
  int v87; // eax
  __int64 v88; // rax
  __int64 v89; // rax
  volatile signed __int32 *v90; // rcx
  _QWORD *v91; // rcx
  __int64 v92; // r15
  __int16 v93; // [rsp+28h] [rbp-D8h]
  __int64 v94; // [rsp+30h] [rbp-D0h]
  __int64 v95; // [rsp+30h] [rbp-D0h]
  __int64 v96; // [rsp+38h] [rbp-C8h]
  char v97; // [rsp+40h] [rbp-C0h]
  char v98; // [rsp+41h] [rbp-BFh]
  __int16 v99; // [rsp+44h] [rbp-BCh] BYREF
  KIRQL v100[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v101; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v102[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v103; // [rsp+68h] [rbp-98h] BYREF
  __int16 v104; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v105[6]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v106; // [rsp+90h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v108; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v110; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v112; // [rsp+158h] [rbp+58h] BYREF
  va_list va; // [rsp+158h] [rbp+58h]
  __int64 v114; // [rsp+160h] [rbp+60h]
  unsigned int *v115; // [rsp+168h] [rbp+68h]
  __int64 v116; // [rsp+170h] [rbp+70h]
  __int64 v117; // [rsp+178h] [rbp+78h]
  __int64 v118; // [rsp+180h] [rbp+80h]
  va_list va1; // [rsp+188h] [rbp+88h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v112 = va_arg(va1, _QWORD *);
  v114 = va_arg(va1, _QWORD);
  v115 = va_arg(va1, unsigned int *);
  v116 = va_arg(va1, _QWORD);
  v117 = va_arg(va1, _QWORD);
  v118 = va_arg(va1, _QWORD);
  v1 = 0;
  memset(&Context, 0, sizeof(Context));
  v2 = a1;
  v98 = 0;
  memset(&v108, 0, sizeof(v108));
  v3 = v112[11];
  v97 = 0;
  v4 = *(_DWORD *)(v112[1] + 216LL);
  if ( (_BYTE)v4 == 1 )
  {
    if ( (v4 & 0x3200) == 0 )
    {
      if ( (v4 & 0xD00) == 0 )
      {
        goto LABEL_2;
      }
      v1 = 1;
      v97 = 1;
    }
    v98 = 1;
    if ( (v118 & 2) != 0 || *(_DWORD *)(v2 + 204) != 1 )
    {
      v102[0] = v116;
      v101 = v117;
      v19 = v112[3];
      v20 = v112[4];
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
        v24 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v101, 2LL, 32LL);
        v25 = 34LL;
      }
      else
      {
        v23 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v19, v22, 0LL) ^ v21;
        v24 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v101, 2LL, 8LL);
        v25 = 10LL;
      }
      v3 = (unsigned int)RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v102, 2LL, v25) ^ v24 ^ v23 | 0x80000000LL;
      v1 = 0;
      v97 = 0;
      v98 = 0;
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
          memset(&v110, 0, sizeof(v110));
          v18 = *(_QWORD *)PartitionFromKey;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v110);
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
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
      v10 = v112;
      while ( NextEntryHashTable )
      {
        v11 = 48LL;
        if ( v1 )
        {
          v11 = 72LL;
        }
        v12 = (unsigned __int64)&NextEntryHashTable[v11 / 0xFFFFFFFFFFFFFFE8uLL];
        if ( HIWORD(NextEntryHashTable[v11 / 0xFFFFFFFFFFFFFFE8uLL + 4].Signature) == (_WORD)v117
          && *(_WORD *)(v12 + 116) == (_WORD)v116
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
                  TcpDereferenceTcb(v12, v58);
                  goto LABEL_2;
                }
                v16 = v114;
                TcpTcbReceive((char *)v2, v12, (__int64 *)va, v114, v115, 0LL);
                if ( v112 != (_QWORD *)v16 )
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
            if ( (v118 & 2) == 0 )
            {
              goto LABEL_94;
            }
            v28 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v3);
            v29 = *(_QWORD *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v108);
            while ( *(_DWORD *)(v29 + 8) )
            {
              ;
            }
            if ( v28 != PartitionCount )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
                v59 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v3);
                v60 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v108);
                while ( *((_DWORD *)v60 + 2) )
                {
                  ;
                }
              }
              while ( v59 != PartitionCount );
            }
            if ( *((_DWORD *)PartitionFromKey + 36) == 2048 )
            {
              *((_DWORD *)PartitionFromKey + 36) = *v115;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
            goto LABEL_46;
          }
          if ( v1 )
          {
            v27 = (__int64)&i[-1];
          }
          if ( *(_WORD *)(v27 + 80) == (_WORD)v117
            && *(_WORD *)(v27 + 78) == (_WORD)v116
            && *(_QWORD *)(v27 + 48) == v2
            && *(_QWORD *)(*(_QWORD *)(v27 + 88) + 16LL) == *(_QWORD *)(v10[4] + 16LL) )
          {
            v91 = (_QWORD *)v10[3];
            if ( *(_WORD *)(v2 + 24) == 23 )
            {
              if ( *(_QWORD *)(v27 + 104) == v91[1] && *(_QWORD *)(v27 + 96) == *v91 )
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
                v92 = v114;
                if ( !(unsigned __int8)TcpTimeWaitTcbReceive(v2, v27, (__int64 *)va, v114) )
                {
                  if ( v112 == (_QWORD *)v92 )
                  {
                    return;
                  }
                  goto LABEL_2;
                }
                if ( (v118 & 2) == 0 )
                {
LABEL_94:
                  v2 = a1;
                  if ( v98 )
                  {
                    if ( *(_DWORD *)(a1 + 204) == 1 )
                    {
                      LOBYTE(v93) = v1 ^ 1;
                      v73 = TcpComputeHashKey(a1, v112[4], v112[3], v117, v116, v93);
                      if ( v73 != v3 )
                      {
                        v3 = v73;
                        *(_DWORD *)(a1 + 204) = 0;
                        goto LABEL_2;
                      }
                    }
                  }
                  v65 = (__int64)v112;
                  for ( j = v114; v65 != j; v65 = *(_QWORD *)v65 )
                  {
                    v67 = *(_QWORD *)(v65 + 80);
                    *(_DWORD *)(*(_QWORD *)(v65 + 8) + 140LL) = 1073741862;
                    TcpLogPacketDiscard(a1, (__int64 *)v65, 4, -536853248);
                    v69 = InetInspectRespondDatagram(
                            0LL,
                            0LL,
                            *(_WORD *)(a1 + 24),
                            v68,
                            *(_WORD *)(v67 + 2),
                            *(_WORD *)v67,
                            v65,
                            4 * (*(unsigned __int8 *)(v67 + 12) >> 4));
                    if ( (*(_BYTE *)(v67 + 13) & 4) == 0 && v69 == 1 )
                    {
                      LODWORD(v96) = 0;
                      LOBYTE(v95) = *(_BYTE *)(v65 + 16) & 1;
                      TcpResetSend(
                        0LL,
                        v67,
                        a1,
                        *(_QWORD *)(v65 + 32),
                        *(const IN_ADDR **)(v65 + 24),
                        *(_DWORD *)(v65 + 20),
                        v95,
                        v96);
                    }
                    if ( (*(_BYTE *)(v65 + 16) & 8) == 0 )
                    {
                      v70 = *(_QWORD *)(v65 + 80);
                      if ( v70 )
                      {
                        v71 = 4 * (*(unsigned __int8 *)(v70 + 12) >> 4);
                        NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v65 + 8) + 8LL), v71, 0);
                        *(_DWORD *)(v65 + 48) -= v71;
                      }
                    }
                  }
                  return;
                }
LABEL_46:
                v30 = v112;
                v31 = TcpCompartmentSet;
                v100[0] = 0;
                v32 = ***(_DWORD ***)(v112[4] + 8LL);
                v105[0] = 0;
                if ( v32 == 1 )
                {
                  CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
                }
                else
                {
                  RtlAcquireScalableReadLock(TcpCompartmentSet, v105, v100);
                  CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v31, v32, 0);
                  RtlReleaseScalableReadLock((__int64)v31, v105[0], v100[0]);
                }
                v34 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
                v35 = v30[4];
                v106 = v35;
                v36 = *v34;
                v37 = (unsigned __int16)__ROR2__(v116, 8);
                v38 = *(_QWORD *)(*v34 + 8 * (v37 >> 8) + 224);
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v38);
                if ( *(_WORD *)(v38 + 16) )
                {
                  v39 = *(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v37;
                  if ( !*(_QWORD *)(v39 + 16)
                    || (*(_DWORD *)v39 & 2) == 0
                    || !*(_QWORD *)(v39 + 24)
                    || ((v74 = LookupEndpointFromPerProcEndpointTable(
                                 *(_QWORD *)(v38 + 24) + 32LL * (unsigned __int8)v37,
                                 *(_WORD *)(a1 + 24),
                                 *(_QWORD *)(v35 + 16),
                                 0),
                         (k = v74) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v74, a1, v35, 2))
                    && ((v75 = LookupEndpointFromPerProcEndpointTable(v39, *(_WORD *)(a1 + 24), 0LL, 0), (k = v75) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v75, a1, v35, 2))
                    && ((v76 = LookupEndpointFromPerProcEndpointTable(v39, 0, 0LL, 0), (k = v76) == 0)
                     || !ReferenceEndpointInAssignmentIfMatched(v36, v76, a1, v35, 2)) )
                  {
                    for ( k = *(_QWORD *)(v39 + 16); k; k = *(_QWORD *)(v42 & 0xFFFFFFFFFFFFFFFCuLL) )
                    {
                      v41 = PartitionFromKey;
                      v99 = 0;
                      v42 = k;
                      if ( (k & 3) != 0 )
                      {
                        v77 = *(__int64 (__fastcall **)())(v36 + 112);
                        v79 = (unsigned __int8)k;
                        v78 = k & 0xFFFFFFFFFFFFFFFCuLL;
                        LOBYTE(v79) = k & 3;
                        if ( v77 == UdpPortPoolQueryLocalAddressFunction )
                        {
                          v80 = *(_WORD *)(v78 + 54);
                          v99 = v80;
                          v81 = *(_QWORD *)(v78 + 56);
                        }
                        else if ( v77 == TcpPortPoolQueryLocalAddressFunction )
                        {
                          if ( (_BYTE)v79 == 3 )
                          {
                            v80 = *(_WORD *)(v78 - 6);
                            v99 = v80;
                            v81 = (*(_DWORD *)(v78 - 704) & 0x10) != 0
                                ? 0LL
                                : *(_QWORD *)(**(_QWORD **)(v78 - 792) + 16LL);
                          }
                          else
                          {
                            v80 = *(_WORD *)(v78 - 8);
                            v99 = v80;
                            v88 = *(_QWORD *)(v78 - 24);
                            v81 = v88 ? *(_QWORD *)(v88 + 16) : 0LL;
                          }
                        }
                        else
                        {
                          v81 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))v77)(v78, v79, &v99);
                          v80 = v99;
                        }
                        v42 = k;
                        if ( v81 != -1 && (!v80 || v80 == *(_WORD *)(a1 + 24)) )
                        {
                          v82 = v106;
                          if ( !v81 || (v42 = k, v81 == *(_QWORD *)(v106 + 16)) )
                          {
                            v42 = k;
                            if ( (k & 3) == 2 )
                            {
                              v83 = k & 0xFFFFFFFFFFFFFFFCuLL;
                              if ( (*(_DWORD *)((k & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0 )
                              {
                                v84 = *(char (__fastcall **)(volatile signed __int32 *, char, __int64, __int64, __int64))(v36 + 128);
                                if ( (char *)v84 == (char *)UdpPortPoolReferenceFunction )
                                {
                                  v85 = v83 - 120;
                                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v83 - 120));
                                  if ( (*(_DWORD *)(v85 + 24) & 4) != 0 )
                                  {
                                    v86 = v106;
                                    if ( !v106
                                      || (v89 = InetResolveSessionStateSs(
                                                  v85 + 232,
                                                  *(_QWORD *)(v85 + 40),
                                                  a1,
                                                  0LL,
                                                  0LL),
                                          (v87 = InetFilterIndicationBySessionInformationAf(
                                                   *(_QWORD *)(v85 + 40),
                                                   v89,
                                                   *(_QWORD *)(v85 + 104),
                                                   v86)) != 0) )
                                    {
                                      if ( _InterlockedIncrement64((volatile signed __int64 *)(v85 + 16)) <= 1 )
                                      {
                                        __fastfail(0xEu);
                                      }
                                      LOBYTE(v87) = 1;
                                    }
                                  }
                                  else
                                  {
                                    LOBYTE(v87) = 0;
                                  }
                                  _InterlockedDecrement((volatile signed __int32 *)(v85 + 8));
                                }
                                else
                                {
                                  v90 = (volatile signed __int32 *)(k & 0xFFFFFFFFFFFFFFFCuLL);
                                  LOBYTE(v82) = 2;
                                  LOBYTE(v87) = v84 == TcpPortPoolReferenceFunction
                                              ? TcpPortPoolReferenceFunction(v90, 2, a1, v106, 0LL)
                                              : (unsigned __int8)v84(v90, v82, a1, v106, 0LL);
                                }
                                PartitionFromKey = v41;
                                v42 = k;
                                if ( (_BYTE)v87 )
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
                        v1 = v97;
                        if ( v97 )
                        {
                          v54 = v3;
                          LOBYTE(v93) = 1;
                          v3 = (unsigned int)TcpComputeHashKey(a1, v112[4], v112[3], v117, v116, v93);
                        }
                        else
                        {
                          v45 = v112[4];
                          v46 = v112[3];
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
                          v104 = v116;
                          v103 = v117;
                          if ( v49 != 23 )
                          {
                            v51 = 8LL;
                          }
                          v52 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v103, 2LL, v51);
                          v53 = 34LL;
                          if ( v49 != 23 )
                          {
                            v53 = 10LL;
                          }
                          v54 = v50 ^ ((unsigned int)RtlComputeToeplitzHash(
                                                       (__int64)&TcpToeplitzHashContext,
                                                       (__int64)&v104,
                                                       2LL,
                                                       v53) ^ v52) & 0x7FFFFFC0 | 0x80000000LL;
                        }
                        v55 = v115;
                        v94 = v54;
                        v56 = v114;
                        TcpListenerReceive(a1, v44, (__int64 *)va, v114, v115, v3, v94);
                        ExReleaseRundownProtection((PEX_RUNDOWN_REF)v44);
                        TcpDereferenceListener(v44);
                        if ( v112 == (_QWORD *)v56 )
                        {
                          if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                          {
                            v57 = *(PKSPIN_LOCK *)PartitionFromKey;
                            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v108);
                            while ( *((_DWORD *)v57 + 2) )
                            {
                              ;
                            }
                            if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                            {
                              *((_DWORD *)PartitionFromKey + 36) = 2048;
                            }
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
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
                v1 = v97;
                v55 = v115;
LABEL_105:
                if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                {
                  v72 = *(PKSPIN_LOCK *)PartitionFromKey;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v108);
                  while ( *((_DWORD *)v72 + 2) )
                  {
                    ;
                  }
                  if ( *v55 == *((_DWORD *)PartitionFromKey + 36) )
                  {
                    *((_DWORD *)PartitionFromKey + 36) = 2048;
                  }
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
                }
                goto LABEL_94;
              }
            }
            else if ( *(_DWORD *)(v27 + 96) == *(_DWORD *)v91 )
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
        v62 = 16LL;
        if ( v1 )
        {
          v62 = 40LL;
        }
        v63 = (__int64)m - v62;
        if ( *(_WORD *)((char *)&m[5].Linkage.Blink - v62 + 6) == (_WORD)v117
          && *(_WORD *)(v63 + 132) == (_WORD)v116
          && *(_QWORD *)(v63 + 72) == a1
          && *(_QWORD *)(*(_QWORD *)(v63 + 80) + 16LL) == *(_QWORD *)(v10[4] + 16LL)
          && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v63 + 112), (const void *)v10[3]) )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v63 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v63);
      if ( (*(_BYTE *)(v63 + 138) & 1) == 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v63);
        TcpDereferenceSynTcb(v63);
        v2 = a1;
        continue;
      }
      break;
    }
    v64 = v114;
    v2 = a1;
    TcpSynTcbReceive(a1, v63, (__int64 *)va, v114, v115);
    if ( v112 != (_QWORD *)v64 )
    {
      continue;
    }
    break;
  }
}
