/*
 * XREFs of RtlpWaitOnCriticalSection
 * Callers:
 *     RtlpEnterCriticalSectionContended
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     LdrpLogEtwEvent
 *     NtTraceEvent
 *     NtWaitForAlertByThreadId
 *     NtWaitForSingleObject
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpPossibleDeadlock
 *     RtlpWaitOnAddressRemoveWaitBlock
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadId
 *     ZwTerminateProcess
 */

int __fastcall RtlpWaitOnCriticalSection(_RTL_CRITICAL_SECTION *Address, int a2)
{
  struct _TEB *v2; // rbx
  LARGE_INTEGER *v5; // r13
  unsigned int v6; // r12d
  void *LockSemaphore; // r15
  void **p_OwningThread; // rbx
  const void **v9; // r14
  _BYTE *v10; // rcx
  int *p_LockCount; // r12
  struct _TEB *v12; // rcx
  __int64 WaitOnAddressHashTable; // r8
  __int64 v14; // rax
  signed __int64 v15; // rcx
  volatile signed __int64 *v16; // r9
  int **v17; // rax
  unsigned __int64 v18; // rbx
  signed __int64 v19; // rax
  signed __int64 v20; // rax
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rbx
  char v23; // dl
  signed __int64 v24; // rtt
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbx
  struct _PEB *v27; // rax
  _DWORD *v28; // rcx
  _BYTE *v29; // rcx
  _QWORD *v30; // rdx
  _DWORD *v31; // rcx
  _BYTE *v32; // rcx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // r9
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rax
  struct _TEB *v38; // rbx
  unsigned int ContentionCount; // eax
  unsigned int v40; // eax
  unsigned int v41; // ebx
  int v42; // eax
  _DWORD *SharedData; // rcx
  unsigned __int8 *v44; // rcx
  NTSTATUS v45; // ebx
  struct _TEB *v46; // rcx
  __int64 WowTebOffset; // rax
  __int64 v48; // rcx
  NTSTATUS v49; // ebx
  char v51; // [rsp+40h] [rbp-59h]
  int v52; // [rsp+44h] [rbp-55h]
  unsigned int v53; // [rsp+48h] [rbp-51h]
  __int64 v54; // [rsp+50h] [rbp-49h]
  int *v55; // [rsp+58h] [rbp-41h] BYREF
  void *UniqueThread; // [rsp+60h] [rbp-39h]
  unsigned __int64 v57; // [rsp+68h] [rbp-31h]
  __int64 v58; // [rsp+70h] [rbp-29h]
  char **v59; // [rsp+78h] [rbp-21h]
  __int64 v60; // [rsp+80h] [rbp-19h] BYREF
  struct _TEB *v61; // [rsp+88h] [rbp-11h]
  _DWORD Fields[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v63; // [rsp+98h] [rbp-1h]
  __int64 v64; // [rsp+A8h] [rbp+Fh]
  int LockCount; // [rsp+B0h] [rbp+17h]
  int v66; // [rsp+B4h] [rbp+1Bh]
  const void *v67; // [rsp+B8h] [rbp+1Fh]
  _RTL_CRITICAL_SECTION *v68; // [rsp+C0h] [rbp+27h]

  v2 = NtCurrentTeb();
  v51 = 0;
  v61 = v2;
  v52 = 0;
  if ( Address == &LdrpLoaderLock )
  {
    v51 = 1;
    v2->WaitingOnLoaderLock = 1;
  }
  if ( byte_1801D7928 )
  {
    goto LABEL_100;
  }
  if ( UseWOW64 )
  {
    v46 = NtCurrentTeb();
    WowTebOffset = v46->WowTebOffset;
    if ( (_DWORD)WowTebOffset )
    {
      if ( (int)WowTebOffset >= 0 )
      {
        v46 = (struct _TEB *)((char *)v46 + WowTebOffset);
      }
    }
    else
    {
      v46 = 0LL;
    }
    v48 = *(unsigned int *)(LODWORD(v46->NtTib.Self) + 0xCLL);
    if ( v48 )
    {
      if ( *(_BYTE *)(v48 + 40) )
      {
LABEL_100:
        ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
      }
    }
  }
  v5 = &RtlpTimeout;
  if ( RtlpTimeoutDisable )
  {
    v5 = 0LL;
  }
  if ( !Address->LockSemaphore )
  {
    RtlpCreateDeferredCriticalSectionEvent((__int64)Address);
  }
  if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL && (Address->SpinCount & 0x1000000) == 0 )
  {
    RtlpAddDebugInfoToCriticalSection((__int64)Address);
  }
  v6 = 0;
  v53 = 0;
  if ( Address->DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
  {
    ++Address->DebugInfo->ContentionCount;
  }
  LockSemaphore = Address->LockSemaphore;
  p_OwningThread = &Address->OwningThread;
  v9 = (const void **)&Address->OwningThread;
  while ( 1 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 552;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 898);
      v9 = (const void **)p_OwningThread;
    }
    if ( *v10 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
    {
      Fields[1] = 388104192;
      Fields[0] = 0;
      v64 = 0LL;
      v42 = Address->SpinCount & 0xFFFFFF;
      v68 = Address;
      v66 = v42;
      LockCount = Address->LockCount;
      v67 = *v9;
      v63 = 0LL;
      SharedData = NtCurrentPeb()->SharedData;
      if ( SharedData && *SharedData )
      {
        v44 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
      }
      else
      {
        v44 = (_BYTE *)(&SharedUserData + 898);
      }
      NtTraceEvent((HANDLE)*v44, 0x20402u, 0x18u, Fields);
    }
    if ( LockSemaphore != (void *)-1LL )
    {
      break;
    }
    p_LockCount = &Address->LockCount;
    while ( 1 )
    {
      UniqueThread = 0LL;
      v60 = 1LL;
      v55 = &Address->LockCount;
      v58 = 0LL;
      v57 = 0LL;
      v59 = 0LL;
      v12 = NtCurrentTeb();
      UniqueThread = v12->ClientId.UniqueThread;
      WaitOnAddressHashTable = (__int64)v12->ProcessEnvironmentBlock->WaitOnAddressHashTable;
      v14 = ((unsigned __int64)p_LockCount >> 5) & 0x7F;
      v54 = WaitOnAddressHashTable;
      v15 = *(_QWORD *)(WaitOnAddressHashTable + 8 * v14);
      v16 = (volatile signed __int64 *)(WaitOnAddressHashTable + 8 * v14);
      while ( 1 )
      {
        v17 = &v55;
        v18 = v15 ^ ((unsigned __int64)&v55 ^ v15) & 0xFFFFFFFFFFFFFFFCuLL;
        v57 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (v15 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v17 = 0LL;
        }
        v59 = (char **)v17;
        if ( (v15 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          v18 |= 2uLL;
        }
        v19 = _InterlockedCompareExchange64(v16, v18, v15);
        if ( v15 == v19 )
        {
          break;
        }
        v15 = v19;
      }
      if ( (((unsigned __int8)v15 ^ (unsigned __int8)v18) & 2) != 0 )
      {
        v20 = *v16;
        do
        {
          v21 = v20 & 0xFFFFFFFFFFFFFFFCuLL;
          v22 = (_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 32) )
          {
            do
            {
              v30 = v22;
              v22 = (_QWORD *)v22[2];
              v22[3] = v30;
            }
            while ( !v22[4] );
          }
          *(_QWORD *)(v21 + 32) = v22[4];
          v23 = v20 & 1;
          if ( (v20 & 1) != 0 )
          {
            v21 = 0LL;
          }
          v24 = v20;
          v20 = _InterlockedCompareExchange64(v16, v21, v20);
        }
        while ( v24 != v20 );
        if ( v23 )
        {
          v25 = v20 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v25 )
          {
            do
            {
              v26 = *(_QWORD *)(v25 + 16);
              if ( !_InterlockedExchange((volatile __int32 *)(v25 + 40), 2) )
              {
                ZwAlertThreadByThreadId(*(HANDLE *)(v25 + 8));
              }
              v25 = v26;
            }
            while ( v26 );
            WaitOnAddressHashTable = v54;
          }
        }
      }
      if ( *p_LockCount == a2 )
      {
        break;
      }
      RtlpWaitOnAddressRemoveWaitBlock(WaitOnAddressHashTable, (__int64)&v55);
      LODWORD(v27) = 0;
LABEL_64:
      a2 = *p_LockCount;
      if ( (*p_LockCount & 2) == 0 )
      {
        goto LABEL_39;
      }
    }
    if ( SharedUserData.UnparkedProcessorCount > 1u && SharedUserData.ProcessorFeatures[35] )
    {
      v33 = __rdtsc();
      v34 = v33;
      while ( 1 )
      {
        __asm { monitorx rax, rcx, rdx }
        if ( (v60 & 1) == 0 )
        {
          break;
        }
        v36 = v33;
        v37 = __rdtsc();
        v33 = v37;
        if ( v37 < v36 || v37 >= v34 )
        {
          break;
        }
        __asm { mwaitx  rax, rcx, rbx }
      }
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&v60, 0) )
    {
      LODWORD(v27) = 0;
      goto LABEL_63;
    }
    v45 = NtWaitForAlertByThreadId(Address, v5);
    if ( v45 != STATUS_TIMEOUT )
    {
      goto LABEL_83;
    }
    if ( _InterlockedExchange((volatile __int32 *)&v60, 4) != 2 )
    {
      RtlpWaitOnAddressRemoveWaitBlock(v54, (__int64)&v55);
LABEL_83:
      LODWORD(v27) = 0;
      if ( v45 != STATUS_ALERTED )
      {
        LODWORD(v27) = v45;
      }
      goto LABEL_63;
    }
    v49 = NtWaitForAlertByThreadId(Address, 0LL);
    LODWORD(v27) = 0;
    if ( v49 != STATUS_ALERTED )
    {
      LODWORD(v27) = v49;
    }
LABEL_63:
    if ( (_DWORD)v27 != 258 )
    {
      goto LABEL_64;
    }
    v6 = v53;
LABEL_73:
    v38 = NtCurrentTeb();
    DbgPrintEx(
      0x65u,
      1u,
      "RTL: Enter CriticalSection Timeout (%I64u secs) %d\n",
      ((__int64)(((unsigned __int128)(v5->QuadPart * (__int128)0x29406B2A1A85BD43LL) >> 64) - v5->QuadPart) >> 23)
    + ((unsigned __int64)(((unsigned __int128)(v5->QuadPart * (__int128)0x29406B2A1A85BD43LL) >> 64) - v5->QuadPart) >> 63),
      v52);
    if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      ContentionCount = 0;
    }
    else
    {
      ContentionCount = Address->DebugInfo->ContentionCount;
    }
    DbgPrintEx(
      0x65u,
      0,
      "RTL: Pid.Tid %p.%p, owner tid %p Critical Section %p - ContentionCount == %u\n",
      v38->ClientId.UniqueProcess,
      v38->ClientId.UniqueThread,
      *v9,
      Address,
      ContentionCount);
    v40 = ++v52;
    if ( Address->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      v41 = 0;
    }
    else
    {
      v41 = Address->DebugInfo->ContentionCount;
    }
    if ( v40 > 2 && Address != &LdrpLoaderLock && v41 == v6 )
    {
      RtlpPossibleDeadlock((unsigned __int64)Address);
    }
    v53 = v41;
    v6 = v41;
    DbgPrintEx(0x65u, 0, "RTL: Re-Waiting\n");
    p_OwningThread = &Address->OwningThread;
  }
  LODWORD(v27) = NtWaitForSingleObject(LockSemaphore, 0, v5);
  if ( (_DWORD)v27 == 258 )
  {
    goto LABEL_73;
  }
LABEL_39:
  if ( (int)v27 < 0 )
  {
    RtlRaiseStatus((NTSTATUS)v27);
  }
  if ( v51 )
  {
    v61->WaitingOnLoaderLock = 0;
    v27 = NtCurrentPeb();
    v28 = v27->SharedData;
    if ( v28 && *v28 )
    {
      v27 = NtCurrentPeb();
      v29 = (char *)v27->SharedData + 554;
    }
    else
    {
      v29 = (_BYTE *)(&SharedUserData + 900);
    }
    if ( *v29 )
    {
      v27 = NtCurrentPeb();
      if ( (v27->TracingFlags & 4) != 0 )
      {
        v27 = NtCurrentPeb();
        v31 = v27->SharedData;
        if ( v31 && *v31 )
        {
          v27 = NtCurrentPeb();
          v32 = (char *)v27->SharedData + 555;
        }
        else
        {
          v32 = (_BYTE *)(&SharedUserData + 901);
        }
        if ( (*v32 & 0x20) != 0 )
        {
          LODWORD(v27) = LdrpLogEtwEvent(5251, -1LL, 255, 255, 0LL, 0LL);
        }
      }
    }
  }
  return (int)v27;
}
