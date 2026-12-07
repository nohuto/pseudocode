/*
 * XREFs of TcpInsertTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     __security_check_cookie
 *     INET_ADDR_EQUAL
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCanAssassinateTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInitializeTimerTcb
 *     TcpReplaceTimeWaitTcbWithTcb
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v4; // r12
  __int64 v7; // r15
  PKSPIN_LOCK *v8; // rbx
  __int64 v9; // r8
  __int16 v10; // dx
  PKSPIN_LOCK *v11; // rax
  __int64 v12; // rdx
  USHORT *v13; // r15
  USHORT *v14; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  USHORT *v16; // rcx
  __int64 p_Blink; // r15
  __int64 v18; // rcx
  const void **v19; // r8
  const void **v20; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v22; // rcx
  const void **v23; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v25; // rcx
  const void **v26; // rdx
  __int64 v27; // rcx
  ADDRESS_FAMILY v28; // bx
  bool v29; // zf
  char *v30; // rcx
  __int64 v31; // rcx
  int v32; // r10d
  ADDRESS_FAMILY v33; // bx
  ADDRESS_FAMILY v34; // r12
  char v35; // di
  SOCKADDR_IN6_LH *v36; // rax
  SOCKADDR_IN6_LH *v37; // rsi
  int v38; // ebx
  __int64 v39; // r8
  char v40; // di
  ADDRESS_FAMILY v41; // r12
  SOCKADDR_IN6_LH *v42; // rax
  SOCKADDR_IN6_LH *v43; // rsi
  int v44; // ebx
  __int64 v45; // r8
  __int16 v47; // dx
  PKSPIN_LOCK *v48; // rbx
  __int64 v49; // rax
  __int64 v50; // [rsp+20h] [rbp-89h]
  __int64 v51; // [rsp+20h] [rbp-89h]
  USHORT v52; // [rsp+28h] [rbp-81h]
  USHORT *v53; // [rsp+50h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-51h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v55; // [rsp+70h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v56; // [rsp+88h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-9h] BYREF
  GUID Signature; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 64);
  Context.Signature = 0LL;
  v7 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_QWORD *)&Signature.Data1 = v3;
  memset(&v55, 0, sizeof(v55));
  memset(&v56, 0, sizeof(v56));
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  TcpInitializeTimerTcb((__int64)v8, a1, v9, v7);
  if ( (_DWORD)v7 == *((_DWORD *)v8 + 36) )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48), v4, 0LL);
    if ( *(_DWORD *)(a1 + 112) == 3 )
    {
      v10 = *(_WORD *)(a1 + 128);
      *(_DWORD *)(a1 + 808) |= 8u;
      if ( (v10 & 0x1F) == 1 )
      {
        v10 |= 0x1000u;
        *(_WORD *)(a1 + 128) = v10;
      }
      TcpCountSynRcvdInPartition((__int64)v8, (v10 & 0x1000) != 0);
    }
    *((_DWORD *)v8 + 36) = 2048;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( a2 )
    {
      *a2 = 0;
    }
    v12 = 3 * v7;
LABEL_75:
    ++*(_DWORD *)((v12 << 6) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 76);
LABEL_76:
    *(_DWORD *)(a1 + 120) |= 2u;
    return 0LL;
  }
  else
  {
    v13 = (USHORT *)(a1 + 118);
    v14 = (USHORT *)(a1 + 116);
LABEL_10:
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], v4, &Context);
    v16 = v13;
    v53 = v13;
    while ( NextEntryHashTable )
    {
      p_Blink = (__int64)&NextEntryHashTable[-2];
      if ( *v16 == HIWORD(NextEntryHashTable[2].Signature) && *v14 == *(_WORD *)(p_Blink + 116) )
      {
        v18 = *(_QWORD *)(a1 + 24);
        if ( v18 == *(_QWORD *)(p_Blink + 24) )
        {
          v19 = *(const void ***)(p_Blink + 32);
          v20 = *(const void ***)(a1 + 32);
          if ( *((_QWORD *)*v20 + 2) == *((_QWORD *)*v19 + 2) )
          {
            if ( INET_ADDR_EQUAL(*(_WORD *)(v18 + 24), v20[2], v19[2]) )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A1 & 2) != 0 )
              {
                v27 = *(_QWORD *)(a1 + 24);
                if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
                {
                  v28 = 23;
                }
                else
                {
                  v28 = *(_WORD *)(v27 + 24);
                }
                v29 = (*(_DWORD *)(a1 + 120) & 8) == 0;
                v52 = *v53;
LABEL_66:
                v40 = !v29;
                v41 = v28;
                v42 = InetFormatSockAddrAtDispatchLevel(
                        *(_WORD *)(v27 + 24),
                        !v29,
                        1,
                        *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                        *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                        v52);
                *(_QWORD *)Signature.Data4 = 0LL;
                *(_QWORD *)&Signature.Data1 = a1;
                v43 = v42;
                v44 = SOCKADDR_SIZE(v28);
                InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v40, **(_QWORD **)(a1 + 32), *v14);
                LODWORD(v51) = SOCKADDR_SIZE(v41);
                McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  &Signature,
                  p_Blink,
                  v51,
                  v45,
                  v44,
                  v43,
                  0,
                  0);
              }
              return 3221225994LL;
            }
          }
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], &Context);
      v16 = (USHORT *)(a1 + 118);
      v53 = (USHORT *)(a1 + 118);
      v14 = (USHORT *)(a1 + 116);
    }
    *(_OWORD *)&v55.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, v4, &v55);
          ;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, &v55) )
    {
      if ( !i )
      {
        *(_OWORD *)&v56.ChainHead = 0LL;
        for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, v4, &v56);
              ;
              j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, &v56) )
        {
          p_Blink = (__int64)j;
          if ( !j )
          {
            if ( a2 )
            {
              *a2 = 0;
            }
            RtlInsertEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)v8[1],
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
              v4,
              &Context);
            if ( *(_DWORD *)(a1 + 112) == 3 )
            {
              v47 = *(_WORD *)(a1 + 128);
              *(_DWORD *)(a1 + 808) |= 8u;
              if ( (v47 & 0x1F) == 1 )
              {
                v47 |= 0x1000u;
                *(_WORD *)(a1 + 128) = v47;
              }
              TcpCountSynRcvdInPartition((__int64)v8, (v47 & 0x1000) != 0);
            }
            *((_DWORD *)v8 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v48 = TcpGetAndWriteLockPartitionAtDpcLevel(*(unsigned __int64 *)&Signature.Data1, &LockHandle);
            RtlInsertEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)v48[2],
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
              *(ULONG_PTR *)&Signature.Data1,
              0LL);
            *((_DWORD *)v48 + 36) = 2048;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            LODWORD(v49) = HIDWORD(KeGetPcr()[1].LockArray);
            v12 = 3 * v49;
            goto LABEL_75;
          }
          if ( *v53 == LOWORD(j[3].Linkage.Blink) && *v14 == HIWORD(j[3].Linkage.Flink) )
          {
            v25 = *(_QWORD *)(a1 + 24);
            if ( (_LIST_ENTRY *)v25 == j[2].Linkage.Flink )
            {
              v26 = *(const void ***)(a1 + 32);
              if ( *((_QWORD *)*v26 + 2) == *(_QWORD *)(j[3].Signature + 16) )
              {
                if ( INET_ADDR_EQUAL(*(_WORD *)(v25 + 24), v26[2], &j[4]) )
                {
                  break;
                }
              }
            }
          }
        }
        if ( !a2 )
        {
          break;
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(p_Blink + 64)) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
        if ( !*(_BYTE *)(p_Blink + 73) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
          TcpDereferenceTimeWaitTcb(p_Blink);
          v13 = v53;
          v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
          goto LABEL_10;
        }
        if ( TcpCanAssassinateTimeWaitTcb(p_Blink, *(_DWORD *)(a1 + 528), (_DWORD *)(a1 + 136)) )
        {
          TcpReplaceTimeWaitTcbWithTcb(v30, a1);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
          TcpDereferenceTimeWaitTcb(p_Blink);
          *a2 = 1;
          goto LABEL_76;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 56));
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A1 & 2) != 0 )
        {
          v31 = *(_QWORD *)(a1 + 24);
          v32 = *(_DWORD *)(a1 + 120) & 8;
          if ( v32 )
          {
            v33 = 23;
          }
          else
          {
            v33 = *(_WORD *)(v31 + 24);
          }
          v34 = v33;
          v35 = v32 != 0;
          v36 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v31 + 24),
                  v32 != 0,
                  1,
                  *(const IN_ADDR **)(*(_QWORD *)(a1 + 32) + 16LL),
                  *(SCOPE_ID *)(*(_QWORD *)(a1 + 32) + 8LL),
                  *v53);
          *(_QWORD *)Signature.Data4 = 0LL;
          v37 = v36;
          *(_QWORD *)&Signature.Data1 = a1;
          v38 = SOCKADDR_SIZE(v33);
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 24), v35, **(_QWORD **)(a1 + 32), *v14);
          LODWORD(v50) = SOCKADDR_SIZE(v34);
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
            &Signature,
            p_Blink,
            v50,
            v39,
            v38,
            v37,
            0,
            0);
        }
        TcpDereferenceTimeWaitTcb(p_Blink);
        return 3221225994LL;
      }
      p_Blink = (__int64)&i[-1].Linkage.Blink;
      if ( *v53 == HIWORD(i[4].Signature) && *v14 == *(_WORD *)(p_Blink + 132) )
      {
        v22 = *(_QWORD *)(a1 + 24);
        if ( v22 == *(_QWORD *)(p_Blink + 72) )
        {
          v23 = *(const void ***)(a1 + 32);
          if ( *((_QWORD *)*v23 + 2) == *(_QWORD *)(*(_QWORD *)(p_Blink + 80) + 16LL) )
          {
            if ( INET_ADDR_EQUAL(*(_WORD *)(v22 + 24), v23[2], (const void *)(p_Blink + 112)) )
            {
              break;
            }
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A1 & 2) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 24);
      if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
      {
        v28 = 23;
      }
      else
      {
        v28 = *(_WORD *)(v27 + 24);
      }
      v29 = (*(_DWORD *)(a1 + 120) & 8) == 0;
      v52 = *v53;
      goto LABEL_66;
    }
    return 3221225994LL;
  }
}
