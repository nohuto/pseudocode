/*
 * XREFs of TcpSelectWildcardPort @ 0x14014F598
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     InetInspectAcquirePort @ 0x140079D20 (InetInspectAcquirePort.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094B30 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x140094CF0 (TcpComputeHashKey.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x140111D64 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     InetLogThrottledPortPoolEvent @ 0x140124734 (InetLogThrottledPortPoolEvent.c)
 *     TcpFindConnectionTuple @ 0x14014E9F0 (TcpFindConnectionTuple.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int16 *a6,
        __int64 a7)
{
  unsigned int v10; // esi
  unsigned __int16 v11; // di
  __int16 *v12; // rax
  __int16 *v13; // r13
  unsigned int v14; // ebx
  unsigned __int16 v15; // r12
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned __int16 v18; // r15
  __int16 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int16 v23; // r12
  __int64 LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v26; // rdi
  unsigned __int16 v27; // r9
  int v28; // eax
  __int16 v29; // ax
  _RTL_DYNAMIC_HASH_TABLE *v30; // rcx
  unsigned __int64 v31; // rcx
  ADDRESS_FAMILY v32; // cx
  UCHAR v33; // al
  int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v38; // [rsp+20h] [rbp-A1h]
  __int16 v39; // [rsp+28h] [rbp-99h]
  __int16 v40; // [rsp+28h] [rbp-99h]
  unsigned __int16 *v41; // [rsp+30h] [rbp-91h]
  unsigned __int16 v42; // [rsp+50h] [rbp-71h] BYREF
  KIRQL NewIrql; // [rsp+54h] [rbp-6Dh]
  unsigned __int16 v44; // [rsp+56h] [rbp-6Bh]
  __int16 v45; // [rsp+58h] [rbp-69h]
  __int16 v46; // [rsp+5Ch] [rbp-65h]
  unsigned __int16 v47; // [rsp+5Eh] [rbp-63h]
  __int64 v48; // [rsp+60h] [rbp-61h]
  ULONG_PTR Signature; // [rsp+68h] [rbp-59h]
  unsigned int v50; // [rsp+70h] [rbp-51h] BYREF
  __int64 v51; // [rsp+78h] [rbp-49h]
  __int128 *v52; // [rsp+80h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-39h] BYREF
  __int16 *v54; // [rsp+A0h] [rbp-21h]
  GUID v55; // [rsp+A8h] [rbp-19h] BYREF

  *(_QWORD *)&v55.Data1 = a5;
  v54 = a6;
  v10 = -1073741303;
  v48 = a1;
  v11 = 0;
  v44 = 0;
  v42 = 0;
  v51 = a4;
  v46 = a3;
  v52 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = (__int16 *)PplAllocateFromLookasideList((__int64)TcpConnectionTuplePool);
  v13 = v12;
  if ( !v12 )
    return (unsigned int)-1073741801;
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)(v12 + 26), a2, 0, a3);
  LOBYTE(v39) = 1;
  v14 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 1104)) + 148LL);
  v15 = __ROR2__(v14, 8);
  v50 = v14;
  v16 = HIWORD(v14);
  v47 = v15;
  v17 = TcpComputeHashKey(v51, v48, (__int64)v52, a3, 0, v39);
  v18 = v15
      + (v17 + (unsigned __int64)(unsigned int)_InterlockedIncrement(&TcpWildcardPortSelectionCounter))
      % (unsigned __int16)v16;
  INETADDR_SETSOCKADDR(*(_WORD *)(v51 + 24), (__int64)(v13 + 12), **(__int128 ***)(v48 + 16), 0, __ROR2__(v18, 8));
  NewIrql = KfRaiseIrql(2u);
  while ( v11 < (unsigned __int16)v16 && v42 < 3u )
  {
    v19 = v46;
    v20 = (__int64)v52;
    v21 = v51;
    LOBYTE(v40) = 1;
    v22 = v48;
    v23 = __ROR2__(v18, 8);
    v13[13] = v23;
    Signature = (unsigned int)TcpComputeHashKey(v21, v22, v20, v19, v23, v40);
    LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(Signature);
    ConnectionTuple = TcpFindConnectionTuple(LockPartitionAtDpcLevel, v13, Signature);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)LockPartitionAtDpcLevel + 8LL));
    if ( ConnectionTuple )
      goto LABEL_9;
    v26 = Signature;
    Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
    if ( TcpFindConnectionTuple(Signature, v13, v26) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_9:
      ++v18;
      v11 = ++v44;
      if ( v18 >= v47 + v16 || v18 < v47 )
      {
        ++v42;
        v18 = v47;
      }
    }
    else
    {
      if ( !*(_QWORD *)&v55.Data1 )
        goto LABEL_17;
      v27 = *(_WORD *)(a7 + 818);
      v45 = 0;
      v41 = &v42;
      v28 = InetInspectAcquirePort(0LL, (int)&v50, *(__int64 *)&v55.Data1, v27, v48, v23);
      if ( v28 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        break;
      }
      if ( v28 != 3 )
      {
LABEL_17:
        v29 = v46;
        v30 = (_RTL_DYNAMIC_HASH_TABLE *)(Signature + 24);
        *(_WORD *)(a7 + 116) = v23;
        *(_WORD *)(a7 + 118) = v29;
        *(_QWORD *)(a7 + 64) = v26;
        *(_BYTE *)(a7 + 131) = 1;
        RtlInsertEntryHashTable(v30, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v13, v26, 0LL);
        v31 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v31 + 24);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a7 + 804) < 0) && (byte_1402338A9 & 4) != 0 )
        {
          *(_QWORD *)v55.Data4 = 0LL;
          v32 = v13[26];
          *(_QWORD *)&v55.Data1 = a7;
          SOCKADDR_SIZE(v32);
          v33 = SOCKADDR_SIZE(v13[12]);
          LODWORD(v41) = v34;
          LODWORD(v38) = v33;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v55,
            a7,
            v38,
            v36,
            v41,
            v35,
            0,
            0);
        }
        v10 = 0;
        *v54 = v23;
        break;
      }
      v18 = __ROR2__(v45, 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = v44;
    }
  }
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    PplFreeToLookasideList((__int64)TcpConnectionTuplePool, v13);
    if ( v10 == -1073741303 )
      InetLogThrottledPortPoolEvent(-2147479417, &TcpWildcardPortExhaustionLastLogTime);
  }
  return v10;
}
