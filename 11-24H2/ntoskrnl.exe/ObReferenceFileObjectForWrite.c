/*
 * XREFs of ObReferenceFileObjectForWrite
 * Callers:
 *     IopIoRingReferenceFileObject
 *     NtCopyFileChunk
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     HalPutDmaAdapter
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpIncrPointerCountEx
 *     ObpTraceObjectReferenceIfActive
 */

__int64 __fastcall ObReferenceFileObjectForWrite(ULONG_PTR BugCheckParameter1, char a2, _QWORD *a3, int *a4)
{
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v6; // rbp
  _KPROCESS *Process; // rax
  __int64 KernelTime; // r13
  __int64 result; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rax
  signed __int64 v13; // r14
  __int64 v14; // rsi
  __int128 v15; // rt0
  unsigned __int8 v16; // tt
  volatile signed __int64 *HandlePointer; // rbx
  int *v18; // rdx
  __int64 v19; // rsi
  unsigned int v20; // r15d
  char v21; // al
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // edi
  int v26; // eax
  signed __int32 v27[8]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+30h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v6 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0x80000000) != 0LL )
  {
    if ( a2 || BugCheckParameter1 == -1LL || BugCheckParameter1 == -2LL )
    {
      return 3221225480LL;
    }
    KernelTime = ObpKernelHandleTable;
    v6 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
  }
  else
  {
    Process = CurrentThread->ApcState.Process;
    KernelTime = Process[1].KernelTime;
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
      return 3221225480LL;
    }
  }
  --CurrentThread->KernelApcDisable;
  if ( (v6 & 0x3FC) == 0
    || (v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v6), (v11 = v10) == 0LL) )
  {
LABEL_39:
    if ( v6 )
    {
      ExHandleLogBadReference(KernelTime, v6, KeGetCurrentThread()->PreviousMode);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    v25 = -1073741816;
    goto LABEL_38;
  }
  _m_prefetchw(v10);
  v12 = *v10;
LABEL_11:
  v13 = v11[1];
  *(_QWORD *)&v28 = v12;
  v14 = v12;
  *((_QWORD *)&v28 + 1) = v13;
  do
  {
    if ( (v14 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v11);
          v22 = *v11;
          if ( (*v11 & 1) != 0 )
          {
            break;
          }
          if ( !v22 )
          {
            goto LABEL_39;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v11, v22);
        }
      }
      while ( v22 != _InterlockedCompareExchange64(v11, v22 - 1, v22) );
      HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(v11);
      v28 = *(_OWORD *)v11;
      v23 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v11) + 1);
      v24 = _InterlockedExchangeAdd64(HandlePointer, v23);
      if ( v24 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, v23 + v24);
      }
      _InterlockedIncrement64(v11);
      _InterlockedOr(v27, 0);
      if ( *(_QWORD *)(KernelTime + 48) )
      {
        ExfUnblockPushLock((volatile __int64 *)(KernelTime + 48), 0LL);
      }
LABEL_33:
      LODWORD(v13) = DWORD2(v28);
      v14 = v28;
      goto LABEL_18;
    }
    if ( (v14 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(KernelTime, v11, v14);
      _m_prefetchw(v11);
      v12 = *v11;
      goto LABEL_11;
    }
    *(_QWORD *)&v15 = v14;
    *((_QWORD *)&v15 + 1) = v13;
    v16 = _InterlockedCompareExchange128(v11, v13, v14 - 2, (signed __int64 *)&v15);
    v14 = v15;
    v28 = v15;
    v13 = *((_QWORD *)&v15 + 1);
  }
  while ( !v16 );
  if ( (unsigned __int16)((unsigned __int64)v14 >> 1) != 16 )
  {
    HandlePointer = (volatile signed __int64 *)ExGetHandlePointer((__int64 *)&v28);
    goto LABEL_18;
  }
  *(_QWORD *)&v28 = v14 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)(((unsigned __int64)v14 >> 1) - 1));
  HandlePointer = (volatile signed __int64 *)ExGetHandlePointer((__int64 *)&v28);
  ObpIncrPointerCountEx(HandlePointer, 32752);
  v26 = ExFastReplenishHandleTableEntry(v11, (unsigned __int64 *)&v28, 32752);
  if ( !v26 )
  {
    goto LABEL_33;
  }
  _InterlockedAdd64(HandlePointer, -v26);
  LODWORD(v13) = DWORD2(v28);
  v14 = v28;
LABEL_18:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  ObpTraceObjectReferenceIfActive((int)HandlePointer, 1LL, 1953261124LL);
  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)] != IoFileObjectType )
  {
    v25 = -1073741788;
    goto LABEL_37;
  }
  v18 = a4;
  v19 = (v14 >> 17) & 7;
  v20 = (~*((_BYTE *)HandlePointer + 128) & 0x80 | 0x40u) >> 5;
  a4[1] = v13 & 0x1FFFFFF;
  v21 = v19 | 8;
  if ( (v13 & 0x2000000) == 0 )
  {
    v21 = v19;
  }
  *a4 = v21 & 7;
  if ( (v13 & 0x1FFFFFF & v20) == 0 )
  {
    v25 = -1073741790;
    goto LABEL_37;
  }
  if ( a2 )
  {
    if ( !ObpHandlesToObjectAreRevoked((__int64)HandlePointer) )
    {
      v18 = a4;
      goto LABEL_25;
    }
    v25 = -1073700858;
LABEL_37:
    HalPutDmaAdapter((PADAPTER_OBJECT)HandlePointer + 3);
LABEL_38:
    result = v25;
    *a3 = 0LL;
  }
  else
  {
LABEL_25:
    if ( (*v18 & 4) != 0
      && a2
      && !ObpAuditObjectAccess((unsigned int *)KernelTime, v6, v11, (__int64)HandlePointer, v20) )
    {
      v25 = -1073741816;
      goto LABEL_37;
    }
    *a3 = HandlePointer + 6;
    return 0LL;
  }
  return result;
}
