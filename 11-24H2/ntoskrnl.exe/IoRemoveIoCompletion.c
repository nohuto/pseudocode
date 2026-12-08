/*
 * XREFs of IoRemoveIoCompletion
 * Callers:
 *     NtRemoveIoCompletion
 *     NtRemoveIoCompletionEx
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 *     IoFreeIrp
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopFreeMiniCompletionPacket
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeRemoveQueueEx
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     KxWaitForSpinLockAndAcquire
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

NTSTATUS IoRemoveIoCompletion(
        PVOID IoCompletionPtr,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        PLIST_ENTRY *EntryArray,
        ULONG Count,
        PULONG NumEntriesRemoved,
        KPROCESSOR_MODE PreviousMode,
        PLARGE_INTEGER CapturedTimeout,
        BOOLEAN Alertable)
{
  PLIST_ENTRY *v8; // rdi
  unsigned __int64 v9; // rdx
  ULONG v10; // esi
  __int64 i; // rbx
  NTSTATUS result; // eax
  ULONG_PTR v13; // rdi
  char v14; // al
  ULONG_PTR v15; // rdi
  void *v16; // r13
  int v17; // eax
  unsigned __int64 v18; // r15
  ULONG_PTR v19; // r12
  __int64 v20; // r14
  PFILE_IO_COMPLETION_INFORMATION v21; // r15
  PFILE_IO_COMPLETION_INFORMATION v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int8 CurrentIrql; // al
  ULONG_PTR v27; // r8
  __int64 v28; // r15
  signed __int64 v29; // rax
  bool v30; // cc
  signed __int64 v31; // rax
  ULONG_PTR v32; // r8
  __int64 v33; // r15
  signed __int64 v34; // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rax
  signed __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-E8h]
  ULONG_PTR BugCheckParameter2a; // [rsp+30h] [rbp-E8h]
  unsigned __int8 v43; // [rsp+38h] [rbp-E0h]
  __int64 v44; // [rsp+48h] [rbp-D0h] BYREF
  __int128 v45; // [rsp+50h] [rbp-C8h]
  ULONG v46; // [rsp+60h] [rbp-B8h]
  ULONG_PTR v47; // [rsp+68h] [rbp-B0h]
  PFILE_IO_COMPLETION_INFORMATION v48; // [rsp+70h] [rbp-A8h]
  PLIST_ENTRY *v49; // [rsp+78h] [rbp-A0h]
  _QWORD v50[4]; // [rsp+80h] [rbp-98h] BYREF
  PULONG v51; // [rsp+A0h] [rbp-78h]
  _OWORD v52[3]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 retaddr; // [rsp+118h] [rbp+0h]

  v8 = EntryArray;
  v49 = EntryArray;
  v48 = IoCompletionInformation;
  v47 = (ULONG_PTR)IoCompletionPtr;
  v50[1] = IoCompletionPtr;
  v50[2] = IoCompletionInformation;
  v50[3] = EntryArray;
  v51 = NumEntriesRemoved;
  v45 = 0LL;
  v10 = KeRemoveQueueEx((PKQUEUE)IoCompletionPtr, PreviousMode, Alertable, CapturedTimeout, EntryArray, Count);
  v46 = v10;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v10 )
    {
      result = 0;
      goto LABEL_4;
    }
    v13 = (ULONG_PTR)v8[i];
    if ( v13 == 128 || v13 == 192 || v13 - 257 <= 1 )
    {
      break;
    }
    v14 = *(_BYTE *)(v13 + 16);
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        v19 = *(_QWORD *)(v13 + 56);
        v16 = *(void **)(v13 + 48);
        LODWORD(v45) = *(_DWORD *)(v13 + 72);
        *((_QWORD *)&v45 + 1) = *(_QWORD *)(v13 + 64);
        BugCheckParameter2a = *(_QWORD *)(v13 + 80);
        CurrentIrql = KeGetCurrentIrql();
        v43 = CurrentIrql;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 96), 0LL) )
          {
            KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)(v13 + 96));
          }
        }
        else
        {
          KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v13 + 96));
        }
        *(_BYTE *)(v13 + 104) = 0;
        *(_QWORD *)(v13 + 88) = 0LL;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v13 + 96), 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v13 + 96), retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v43);
        }
        __writecr8(v43);
        v27 = BugCheckParameter2a;
        v28 = BugCheckParameter2a - 48;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(BugCheckParameter2a - 48, 0, 1u, 0x746C6644u);
          v27 = BugCheckParameter2a;
        }
        v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)v28, 0xFFFFFFFFFFFFFFFFuLL);
        v30 = v29 <= 1;
        v31 = v29 - 1;
        if ( v30 )
        {
          if ( *(_QWORD *)(v28 + 8) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v28 + 24) ^ (unsigned __int64)BYTE1(v28)],
              v27,
              1uLL,
              *(_QWORD *)(v28 + 8));
          }
          if ( v31 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v27, 2uLL, v31);
          }
          if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
          {
            ObpDeferObjectDeletion((LIST_ENTRY *)v28);
          }
          else
          {
            if ( (*(_BYTE *)(v28 + 26) & 0x40) != 0 )
            {
              v38 = *(_QWORD *)(v28 - ObpInfoMaskToOffset[*(_BYTE *)(v28 + 26) & 0x7F]);
              if ( *(_BYTE *)(v38 + 24) )
              {
                ObpHandleRevocationBlockRemoveObject(v38);
              }
            }
            if ( ObpTraceFlags )
            {
              ObpDeregisterObject(v28);
            }
            ObpRemoveObjectRoutine(v28, 0);
          }
        }
        v32 = v47;
        v33 = v47 - 48;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v47 - 48, 0, 1u, 0x746C6644u);
          v32 = v47;
        }
        v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)v33, 0xFFFFFFFFFFFFFFFFuLL);
        v30 = v34 <= 1;
        v35 = v34 - 1;
        if ( v30 )
        {
          if ( *(_QWORD *)(v33 + 8) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v33 + 24) ^ (unsigned __int64)BYTE1(v33)],
              v32,
              1uLL,
              *(_QWORD *)(v33 + 8));
          }
          if ( v35 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v32, 2uLL, v35);
          }
          if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
          {
            ObpDeferObjectDeletion((LIST_ENTRY *)v33);
          }
          else
          {
            if ( (*(_BYTE *)(v33 + 26) & 0x40) != 0 )
            {
              v39 = *(_QWORD *)(v33 - ObpInfoMaskToOffset[*(_BYTE *)(v33 + 26) & 0x7F]);
              if ( *(_BYTE *)(v39 + 24) )
              {
                ObpHandleRevocationBlockRemoveObject(v39);
              }
            }
            if ( ObpTraceFlags )
            {
              ObpDeregisterObject(v33);
            }
            ObpRemoveObjectRoutine(v33, 0);
          }
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v13 - 48, 0, 1u, 0x746C6644u);
        }
        v36 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 - 48), 0xFFFFFFFFFFFFFFFFuLL);
        v30 = v36 <= 1;
        v37 = v36 - 1;
        if ( v30 )
        {
          if ( *(_QWORD *)(v13 - 40) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v13 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v13 - 48) >> 8)],
              v13,
              1uLL,
              *(_QWORD *)(v13 - 40));
          }
          if ( v37 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, v13, 2uLL, v37);
          }
          if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
          {
            ObpDeferObjectDeletion((LIST_ENTRY *)(v13 - 48));
          }
          else
          {
            if ( (*(_BYTE *)(v13 - 22) & 0x40) != 0 )
            {
              v40 = *(_QWORD *)(v13 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v13 - 22) & 0x7F]);
              if ( *(_BYTE *)(v40 + 24) )
              {
                ObpHandleRevocationBlockRemoveObject(v40);
              }
            }
            if ( ObpTraceFlags )
            {
              ObpDeregisterObject(v13 - 48);
            }
            ObpRemoveObjectRoutine(v13 - 48, 0);
          }
        }
      }
      else
      {
        v19 = *(_QWORD *)(v13 + 32);
        v16 = *(void **)(v13 + 24);
        LODWORD(v45) = *(_DWORD *)(v13 + 40);
        *((_QWORD *)&v45 + 1) = *(_QWORD *)(v13 + 48);
        IopFreeMiniCompletionPacket(v13);
      }
    }
    else
    {
      v15 = v13 - 168;
      BugCheckParameter2 = *(_QWORD *)(v15 + 96);
      v16 = *(void **)(v15 + 120);
      v45 = *(_OWORD *)(v15 + 48);
      v17 = *(_DWORD *)(v15 + 16);
      if ( (v17 & 0x2000) == 0 )
      {
        if ( (v17 & 0x8000) == 0 )
        {
          goto LABEL_23;
        }
        v23 = *(_QWORD *)(v15 + 88);
        do
        {
          v24 = v23;
          v25 = ((v23 >> 1) & 3) - 1;
          v9 = v23 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v25);
          v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 88), v9, v23);
        }
        while ( v24 != v23 );
        if ( !(_DWORD)v25 )
        {
LABEL_23:
          IoFreeIrp((PIRP)v15);
          v19 = BugCheckParameter2;
          goto LABEL_14;
        }
        goto LABEL_88;
      }
      v50[0] = 0LL;
      v44 = 0LL;
      v18 = *(_QWORD *)(v15 + 88) & 0xFFFFFFFFFFFFFFF9uLL;
      memset(v52, 0, sizeof(v52));
      *(_QWORD *)(v15 + 96) = 0LL;
      if ( (_KPROCESS *)v18 == KeGetCurrentThread()->ApcState.Process )
      {
        IopCompleteRequest(v15 + 120, (__int64)v50, &v44, (ULONG_PTR *)(v15 + 192), &v44);
        v19 = BugCheckParameter2;
        goto LABEL_14;
      }
      if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v18 + 488)) )
      {
        IopDropIrp((PIRP)v15, *(_QWORD *)(v15 + 192));
        LODWORD(v45) = -1073741536;
        *((_QWORD *)&v45 + 1) = 0LL;
LABEL_88:
        v19 = BugCheckParameter2;
        goto LABEL_14;
      }
      KiStackAttachProcess((_KPROCESS *)v18, 0, (__int64)v52);
      IopCompleteRequest(v15 + 120, (__int64)v50, &v44, (ULONG_PTR *)(v15 + 192), &v44);
      KiUnstackDetachProcess((__int64)v52, 0);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v18 + 488));
      v19 = BugCheckParameter2;
    }
LABEL_14:
    v20 = (unsigned int)i;
    if ( PreviousMode )
    {
      v21 = v48;
      v48[v20].KeyContext = v16;
      v21[v20].ApcContext = (PVOID)v19;
      *(_OWORD *)&v21[v20].IoStatusBlock.Status = v45;
    }
    else
    {
      v22 = v48;
      v48[v20].KeyContext = v16;
      v22[v20].ApcContext = (PVOID)v19;
      *(_OWORD *)&v22[v20].IoStatusBlock.Status = v45;
    }
    v8 = v49;
  }
  v10 = 0;
  result = v13;
LABEL_4:
  *v51 = v10;
  return result;
}
