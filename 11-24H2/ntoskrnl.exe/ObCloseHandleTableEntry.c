/*
 * XREFs of ObCloseHandleTableEntry
 * Callers:
 *     ExSweepHandleTable
 *     NtClose
 *     ObpCloseHandle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpCloseKeyObject
 *     EtwEventEnabled
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpTraceHandle
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpGetHandleExtraInfo
 *     ExpUpdateDebugInfo
 *     ExpWin32OkayToCloseProcedure
 *     ExUnlockHandleTableEntry
 *     HalPutDmaAdapter
 *     IopCloseFile
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObpDeleteDirectoryName
 *     ObpDeleteSymbolicLinkName
 *     ObpLookupDirectoryEntry
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     PsReferenceSiloContext
 *     SeCaptureSubjectContext
 *     SepAdtCloseObjectAuditAlarm
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObCloseHandleTableEntry(
        __int64 a1,
        __int64 *a2,
        _KPROCESS *a3,
        unsigned __int64 a4,
        char a5,
        char a6)
{
  unsigned __int64 HandlePointer; // rdi
  char v11; // bl
  unsigned __int64 v12; // rdx
  int *v13; // r10
  __int64 v14; // rsi
  int v15; // edx
  _QWORD *HandleExtraInfo; // rax
  unsigned int Number; // eax
  ULONG_PTR v18; // rbx
  __int64 *v19; // rax
  __int64 *v20; // r15
  __int64 v21; // rax
  int v22; // r15d
  unsigned __int64 v23; // rcx
  __int64 v24; // r14
  signed __int64 v25; // rbx
  unsigned int v26; // esi
  PRKPROCESS v27; // r10
  _EJOB *ProcessServerSilo; // rax
  void (__fastcall *v29)(__int64, struct _FILE_OBJECT *, __int64, __int64); // rax
  __int64 v30; // rax
  unsigned __int16 *v31; // rbx
  struct _KTHREAD *v33; // rax
  __int64 *v34; // rax
  __int64 *v35; // r12
  __int64 v36; // r12
  signed __int64 v37; // rax
  signed __int64 v38; // rdx
  __int64 v39; // rtt
  struct _KTHREAD *CurrentThread; // rax
  char *v41; // rax
  signed __int8 v42; // cf
  __int64 v43; // rdx
  int v44; // ecx
  volatile signed __int64 *v45; // rdx
  signed __int64 v46; // rax
  signed __int64 v47; // r8
  __int64 v48; // rtt
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  __int64 v51; // rtt
  int v52; // ecx
  __int64 v53; // rax
  char v54; // al
  __int64 v55; // rdx
  struct _KTHREAD *v56; // rax
  __int64 *v57; // rax
  _QWORD *v58; // rdx
  _QWORD *v59; // rsi
  signed __int64 v60; // rax
  signed __int64 v61; // rdx
  __int64 v62; // rtt
  char *v63; // r13
  PVOID v64; // rbx
  signed __int64 v65; // rax
  signed __int64 v66; // rdx
  __int64 v67; // rtt
  struct _KTHREAD *v68; // rax
  char *v69; // rax
  struct _KTHREAD *v70; // rax
  char *v71; // rax
  signed __int64 v72; // rax
  signed __int64 v73; // rdx
  __int64 v74; // rtt
  signed __int32 v75[8]; // [rsp+0h] [rbp-100h] BYREF
  char v76; // [rsp+30h] [rbp-D0h]
  char v77; // [rsp+31h] [rbp-CFh]
  PESILO PreviousSilo; // [rsp+38h] [rbp-C8h]
  PRKPROCESS PROCESS; // [rsp+40h] [rbp-C0h]
  __int64 v80; // [rsp+48h] [rbp-B8h]
  PVOID Object[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v83; // [rsp+68h] [rbp-98h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-90h] BYREF
  _KAPC_STATE v85; // [rsp+90h] [rbp-70h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-40h] BYREF

  PROCESS = a3;
  memset(&v85, 0, sizeof(v85));
  HandlePointer = ExGetHandlePointer(a2);
  v11 = 0;
  v12 = *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer);
  v77 = 0;
  v13 = (int *)(HandlePointer + 48);
  v14 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v12];
  if ( *(_QWORD *)(v14 + 168) )
  {
    if ( KeGetCurrentThread()->ApcState.Process != a3 )
    {
      KeStackAttachProcess(a3, &v85);
      v11 = 1;
      v13 = (int *)(HandlePointer + 48);
      v77 = 1;
    }
    if ( *(bool (__fastcall **)(unsigned __int64, int *, unsigned __int64, char))(v14 + 168) == ExpWin32OkayToCloseProcedure )
    {
      v54 = ExpWin32OkayToCloseProcedure((unsigned __int64)a3, v13, a4, a5);
    }
    else
    {
      v54 = guard_dispatch_icall_no_overrides(a3);
    }
    if ( !v54 )
    {
      _InterlockedIncrement64(a2);
      _InterlockedOr(v75, 0);
      if ( *(_QWORD *)(a1 + 48) )
      {
        ExfUnblockPushLock((volatile __int64 *)(a1 + 48), 0LL);
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v11 )
      {
        KiUnstackDetachProcess((__int64)&v85, 0);
      }
      return 3221226037LL;
    }
    v13 = (int *)(HandlePointer + 48);
  }
  v80 = *a2 >> 17;
  if ( (v80 & 1) != 0 && !a6 )
  {
    if ( !a5 )
    {
      KeBugCheckEx(0x93u, a4, 0LL, 0LL, 0LL);
    }
    ExUnlockHandleTableEntry(a1, a2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v77 )
    {
      KiUnstackDetachProcess((__int64)&v85, 0);
    }
    if ( KeGetCurrentThread()->ApcStateIndex != 1
      && ((NtGlobalFlag & 0x400000) != 0 || KeGetCurrentThread()->ApcState.Process[1].UserTime || *(_QWORD *)(a1 + 96)) )
    {
      return KeRaiseUserException(0xC0000235, v55);
    }
    return 3221226037LL;
  }
  if ( (xmmword_140FC7B10 & 0x40) != 0 )
  {
    v15 = a4;
    if ( a3 == PsInitialSystemProcess )
    {
      v15 = a4 | 0x80000000;
    }
    EtwpTraceHandle(4385, v15, (__int64)v13, v14);
  }
  if ( a6 )
  {
    v18 = (unsigned __int64)*a2 >> 1;
    *a2 = 0LL;
    _InterlockedOr(v75, 0);
    if ( *(_QWORD *)(a1 + 48) )
    {
      ExfUnblockPushLock((volatile __int64 *)(a1 + 48), 0LL);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      ExpUpdateDebugInfo(a1, (__int64)KeGetCurrentThread(), a4, 2);
    }
    v83 = (unsigned __int64)*a2 >> 1;
    *a2 = 0LL;
    _InterlockedOr(v75, 0);
    if ( *(_QWORD *)(a1 + 48) )
    {
      ExfUnblockPushLock((volatile __int64 *)(a1 + 48), 0LL);
    }
    PreviousSilo = (PESILO)(a4 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( *(_DWORD *)(a1 + 4) )
    {
      HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)a1, (__int64)PreviousSilo);
      if ( HandleExtraInfo )
      {
        *HandleExtraInfo = 0LL;
      }
    }
    a2[1] = 0LL;
    v76 = *(_BYTE *)(a1 + 44) & 1;
    if ( v76 )
    {
      Number = 0;
    }
    else
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v18 = a1 + ((Number + 1LL) << 6);
    v19 = KeAbPreAcquire(v18, 0LL, 0LL);
    v20 = v19;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v18, (char *)v19, v18);
    }
    if ( v20 )
    {
      *((_BYTE *)v20 + 10) = 1;
    }
    if ( v76 )
    {
      v53 = *(_QWORD *)(v18 + 16);
      if ( v53 )
      {
        *(_QWORD *)(v53 + 8) = a2;
      }
      else
      {
        *(_QWORD *)(v18 + 8) = a2;
      }
      *(_QWORD *)(v18 + 16) = a2;
    }
    else
    {
      v21 = *(_QWORD *)(v18 + 8);
      a2[1] = v21;
      if ( !v21 )
      {
        *(_QWORD *)(v18 + 16) = a2;
      }
      *(_QWORD *)(v18 + 8) = a2;
    }
    --*(_DWORD *)(v18 + 24);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v18);
    }
    KeAbPostRelease(v18);
    LOWORD(v18) = v83;
  }
  v22 = (unsigned __int16)v18;
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( (v80 & 4) != 0 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    SepAdtCloseObjectAuditAlarm(
      (unsigned __int16 *)&SeSubsystemName,
      a4 & 0xFFFFFFFFFFFFFFFCuLL,
      &SubjectContext,
      HandlePointer + 48,
      1);
    SeReleaseSubjectContext(&SubjectContext);
  }
  v23 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer);
  memset(&ApcState, 0, sizeof(ApcState));
  v24 = ObTypeIndexTable[v23];
  if ( (*(_BYTE *)(v24 + 66) & 0x10) != 0 || (*(_BYTE *)(HandlePointer + 27) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v41 = (char *)KeAbPreAcquire(HandlePointer + 16, 0LL, 0LL);
    v42 = _interlockedbittestandset64((volatile signed __int32 *)(HandlePointer + 16), 0LL);
    v80 = (__int64)v41;
    if ( v42 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(HandlePointer + 16), v41, HandlePointer + 16);
      v41 = (char *)v80;
    }
    if ( v41 )
    {
      v41[10] = 1;
    }
    v25 = *(_QWORD *)(HandlePointer + 8);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(HandlePointer + 8), 0xFFFFFFFFFFFFFFFFuLL) == 1
      && (*(_BYTE *)(HandlePointer + 27) & 8) != 0 )
    {
      *(_QWORD *)(HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 0x1F]) = 0LL;
    }
    if ( (*(_BYTE *)(v24 + 66) & 0x10) != 0 )
    {
      if ( (*(_BYTE *)(HandlePointer + 26) & 4) != 0 )
      {
        v43 = HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 7];
      }
      else
      {
        v43 = 0LL;
      }
      if ( (*(_BYTE *)(HandlePointer + 27) & 0x40) != 0 )
      {
        v44 = *(_DWORD *)(v43 + 8);
        v26 = v44 & 0xFFFFFF;
        *(_DWORD *)(v43 + 8) = v44 ^ (v44 ^ (v44 - 1)) & 0xFFFFFF;
      }
      else
      {
        v52 = **(_DWORD **)v43;
        v43 = *(_QWORD *)v43 + 8LL;
        while ( v52 )
        {
          v26 = *(_DWORD *)(v43 + 8) & 0xFFFFFF;
          if ( v26 && *(PRKPROCESS *)v43 == PROCESS )
          {
            *(_DWORD *)(v43 + 8) ^= (*(_DWORD *)(v43 + 8) ^ (*(_DWORD *)(v43 + 8) - 1)) & 0xFFFFFF;
            goto LABEL_78;
          }
          v43 += 16LL;
          --v52;
        }
        v26 = 0;
      }
LABEL_78:
      if ( !*(_BYTE *)(v43 + 11) && (*(_DWORD *)(v43 + 8) & 0xFFFFFF) == 0 )
      {
        *(_QWORD *)v43 = 0LL;
      }
    }
    else
    {
      v26 = 0;
    }
    v45 = (volatile signed __int64 *)(HandlePointer + 16);
    _m_prefetchw((const void *)(HandlePointer + 16));
    v46 = *(_QWORD *)(HandlePointer + 16);
    v47 = v46 - 16;
    if ( (v46 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v47 = 0LL;
    }
    if ( (v46 & 2) != 0 || (v48 = *(_QWORD *)(HandlePointer + 16), v48 != _InterlockedCompareExchange64(v45, v47, v46)) )
    {
      ExfReleasePushLock((_QWORD *)(HandlePointer + 16));
      v45 = (volatile signed __int64 *)(HandlePointer + 16);
    }
    KeAbPostRelease((ULONG_PTR)v45);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  else
  {
    v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(HandlePointer + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v26 = 0;
  }
  if ( *(_QWORD *)(v24 + 128) )
  {
    v27 = PROCESS;
    v76 = 0;
    PreviousSilo = 0LL;
    if ( KeGetCurrentThread()->ApcState.Process != PROCESS )
    {
      v76 = 1;
      ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
      PreviousSilo = PsAttachSiloToCurrentThread(ProcessServerSilo);
      KeStackAttachProcess(PROCESS, &ApcState);
      v27 = PROCESS;
    }
    v29 = *(void (__fastcall **)(__int64, struct _FILE_OBJECT *, __int64, __int64))(v24 + 128);
    if ( (char *)v29 == (char *)CmpCloseKeyObject )
    {
      CmpCloseKeyObject((__int64)v27, HandlePointer + 48, v26, v25);
    }
    else if ( (char *)v29 == (char *)EtwpCloseRegistrationObject )
    {
      if ( v25 == 1 )
      {
        if ( (*(_BYTE *)(HandlePointer + 146) & 2) != 0
          && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
        {
          EtwpEventWriteTemplateSessAndProv(
            EtwpEventTracingProvRegHandle,
            &ETW_EVENT_PROVIDER_UNREGISTERS,
            0LL,
            1,
            0LL,
            *(_QWORD *)(HandlePointer + 80) + 40LL);
        }
        _InterlockedOr16((volatile signed __int16 *)(HandlePointer + 146), 0x20u);
      }
    }
    else if ( v29 == IopCloseFile )
    {
      IopCloseFile((__int64)v27, (struct _FILE_OBJECT *)(HandlePointer + 48), v26, v25);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v27);
    }
    if ( v76 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      PsDetachSiloFromCurrentThread(PreviousSilo);
    }
  }
  if ( v25 == 1 && (*(_BYTE *)(HandlePointer + 26) & 2) != 0 )
  {
    v30 = ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 3];
    v31 = (unsigned __int16 *)(HandlePointer - v30);
    if ( HandlePointer != v30 )
    {
      while ( 1 )
      {
        v33 = KeGetCurrentThread();
        --v33->KernelApcDisable;
        v34 = KeAbPreAcquire(HandlePointer + 16, 0LL, 0LL);
        v35 = v34;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(HandlePointer + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(HandlePointer + 16), (char *)v34, HandlePointer + 16);
        }
        if ( v35 )
        {
          *((_BYTE *)v35 + 10) = 1;
        }
        v36 = *(_QWORD *)v31;
        if ( !*(_QWORD *)v31 )
        {
          _m_prefetchw((const void *)(HandlePointer + 16));
          v49 = *(_QWORD *)(HandlePointer + 16);
          v50 = v49 - 16;
          if ( (v49 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v50 = 0LL;
          }
          if ( (v49 & 2) == 0 )
          {
            v51 = *(_QWORD *)(HandlePointer + 16);
            if ( v51 == _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer + 16), v50, v49) )
            {
              goto LABEL_65;
            }
          }
LABEL_93:
          ExfReleasePushLock((_QWORD *)(HandlePointer + 16));
LABEL_65:
          KeAbPostRelease(HandlePointer + 16);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          goto LABEL_43;
        }
        if ( (*(_BYTE *)(HandlePointer + 27) & 0x10) != 0 || *(_QWORD *)(HandlePointer + 8) )
        {
          _m_prefetchw((const void *)(HandlePointer + 16));
          v37 = *(_QWORD *)(HandlePointer + 16);
          v38 = v37 - 16;
          if ( (v37 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v38 = 0LL;
          }
          if ( (v37 & 2) == 0 )
          {
            v39 = *(_QWORD *)(HandlePointer + 16);
            if ( v39 == _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer + 16), v38, v37) )
            {
              goto LABEL_65;
            }
          }
          goto LABEL_93;
        }
        v82 = 0x10000000000LL;
        v56 = KeGetCurrentThread();
        Object[1] = 0LL;
        Object[0] = (PVOID)v36;
        --v56->KernelApcDisable;
        v57 = KeAbPreAcquire(v36 + 296, 0LL, 1LL);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(v36 + 296), 0LL) )
        {
          break;
        }
        if ( v57 )
        {
          KeAbPostReleaseEx(v36 + 296, (ULONG_PTR)v57);
        }
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        PsReferenceSiloContext((PVOID)v36);
        _m_prefetchw((const void *)(HandlePointer + 16));
        v65 = *(_QWORD *)(HandlePointer + 16);
        v66 = v65 - 16;
        if ( (v65 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v66 = 0LL;
        }
        if ( (v65 & 2) != 0
          || (v67 = *(_QWORD *)(HandlePointer + 16),
              v67 != _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer + 16), v66, v65)) )
        {
          ExfReleasePushLock((_QWORD *)(HandlePointer + 16));
        }
        KeAbPostRelease(HandlePointer + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v68 = KeGetCurrentThread();
        --v68->KernelApcDisable;
        v69 = (char *)KeAbPreAcquire(v36 + 296, 0LL, 0LL);
        v80 = (__int64)v69;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v36 + 296), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v36 + 296), v69, v36 + 296);
          v69 = (char *)v80;
        }
        if ( v69 )
        {
          v69[10] = 1;
        }
        v70 = KeGetCurrentThread();
        --v70->KernelApcDisable;
        v71 = (char *)KeAbPreAcquire(HandlePointer + 16, 0LL, 0LL);
        v42 = _interlockedbittestandset64((volatile signed __int32 *)(HandlePointer + 16), 0LL);
        v80 = (__int64)v71;
        if ( v42 )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(HandlePointer + 16), v71, HandlePointer + 16);
          v71 = (char *)v80;
        }
        if ( v71 )
        {
          v71[10] = 1;
        }
        if ( *(_QWORD *)v31 == v36 && (*(_BYTE *)(HandlePointer + 27) & 0x10) == 0 && !*(_QWORD *)(HandlePointer + 8) )
        {
          HalPutDmaAdapter((PADAPTER_OBJECT)v36);
          goto LABEL_135;
        }
        ObpReleaseLookupContext((__int64)Object);
        _m_prefetchw((const void *)(HandlePointer + 16));
        v72 = *(_QWORD *)(HandlePointer + 16);
        v73 = v72 - 16;
        if ( (v72 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v73 = 0LL;
        }
        if ( (v72 & 2) != 0
          || (v74 = *(_QWORD *)(HandlePointer + 16),
              v74 != _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer + 16), v73, v72)) )
        {
          ExfReleasePushLock((_QWORD *)(HandlePointer + 16));
        }
        KeAbPostRelease(HandlePointer + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        HalPutDmaAdapter((PADAPTER_OBJECT)v36);
      }
      if ( v57 )
      {
        *((_BYTE *)v57 + 10) = 1;
      }
LABEL_135:
      if ( *((_DWORD *)v31 + 6) )
      {
        v59 = 0LL;
      }
      else
      {
        if ( (PVOID)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)] == ObpSymbolicLinkObjectType )
        {
          ObpDeleteSymbolicLinkName(HandlePointer + 48);
        }
        ObpLookupDirectoryEntry(v31 + 4, 0, (__int64)Object);
        v58 = Object[1];
        v59 = *(_QWORD **)Object[1];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL)
                  - 48LL
                  - ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL) - 48LL + 26) & 3]) = 0LL;
        *v58 = *v59;
        *v59 = 0LL;
      }
      _m_prefetchw((const void *)(HandlePointer + 16));
      v60 = *(_QWORD *)(HandlePointer + 16);
      v61 = v60 - 16;
      if ( (v60 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v61 = 0LL;
      }
      if ( (v60 & 2) != 0
        || (v62 = *(_QWORD *)(HandlePointer + 16),
            v62 != _InterlockedCompareExchange64((volatile signed __int64 *)(HandlePointer + 16), v61, v60)) )
      {
        ExfReleasePushLock((_QWORD *)(HandlePointer + 16));
      }
      KeAbPostRelease(HandlePointer + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v59 )
      {
        v63 = (char *)v59[1];
        v64 = Object[0];
        ObpUnlockDirectory((__int64)Object);
        ExFreePoolWithTag(v59, 0);
        ObfDereferenceObjectWithTag(v64, 'iDbO');
        if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(v63 - 24) ^ ((unsigned __int16)((_WORD)v63 - 48) >> 8))) == ObpDirectoryObjectType->Index )
        {
          ObpDeleteDirectoryName(v63);
          ObpReleaseLookupContext((__int64)Object);
          goto LABEL_43;
        }
        ObfDereferenceObjectWithTag(v63, 'iDbO');
      }
      ObpReleaseLookupContext((__int64)Object);
    }
  }
LABEL_43:
  _InterlockedDecrement((volatile signed __int32 *)(v24 + 48));
  if ( v77 )
  {
    KiUnstackDetachProcess((__int64)&v85, 0);
  }
  if ( v22 )
  {
    _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v22);
  }
  ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), 'nHbO');
  return 0LL;
}
