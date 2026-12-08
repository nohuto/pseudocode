/*
 * XREFs of TppIopExecuteCallback
 * Callers:
 *     TppDirectExecuteCallback
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrAddRefDll
 *     LdrLockLoaderLock
 *     LdrUnlockLoaderLock
 *     NtTraceEvent
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     TppAlpcpFree
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCleanupGroupMemberDestroy
 *     TppCompleteThreadData
 *     TppFreeWait
 *     TpPostWork
 *     TpStartAsyncIoOperation
 */

void __fastcall TppIopExecuteCallback(PTP_WORK Work, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbx
  void *v8; // r12
  int v9; // r14d
  int v10; // edi
  signed __int32 v11; // ecx
  bool v12; // zf
  signed __int32 v13; // eax
  _DWORD *SharedData; // rcx
  unsigned __int8 *v15; // rdi
  _BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int8 *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r10
  _QWORD *ThreadPoolData; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // r14
  void (__fastcall *v29)(PTP_WORK, _QWORD, __int64, __int64, __int64); // rax
  _DWORD *v30; // rcx
  _BYTE *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  void (__fastcall *v36)(__int64); // rax
  PVOID Cookie; // [rsp+40h] [rbp-F8h] BYREF
  NTSTATUS v39; // [rsp+48h] [rbp-F0h]
  _DWORD Fields[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-E0h]
  __int128 v42; // [rsp+60h] [rbp-D8h]
  __int64 v43; // [rsp+70h] [rbp-C8h]
  __int64 v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+80h] [rbp-B8h]
  __int64 v46; // [rsp+88h] [rbp-B0h]
  __int64 v47; // [rsp+90h] [rbp-A8h]
  _DWORD v48[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-90h]
  __int128 v50; // [rsp+B0h] [rbp-88h]
  __int64 v51; // [rsp+C0h] [rbp-78h]
  __int64 v52; // [rsp+C8h] [rbp-70h]
  __int64 v53; // [rsp+D0h] [rbp-68h]
  __int64 v54; // [rsp+D8h] [rbp-60h]
  __int64 v55; // [rsp+E0h] [rbp-58h]

  Cookie = 0LL;
  v7 = a2 - 200;
  v8 = *(void **)(a2 - 200 + 136);
  v9 = 1;
  if ( v8 )
  {
    v10 = 1;
    LdrLockLoaderLock(0, 0LL, &Cookie);
  }
  else
  {
    v10 = 0;
  }
  _m_prefetchw((const void *)(v7 + 280));
  v11 = *(_DWORD *)(v7 + 280);
  while ( v11 > 0 )
  {
    v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 280), v11 - 1, v11);
    v12 = v11 == v13;
    v11 = v13;
    if ( v12 )
    {
      goto LABEL_6;
    }
  }
  v9 = 0;
LABEL_6:
  if ( v10 && v9 )
  {
    v39 = LdrAddRefDll(0, v8);
    if ( v39 >= 0 )
    {
      *(_QWORD *)&Work->CleanupGroupMember.Flags = v8;
      LODWORD(Work->CleanupGroupMember.Pool) |= 0x100u;
    }
    else
    {
      v9 = 0;
    }
  }
  if ( v10 )
  {
    LdrUnlockLoaderLock(0, Cookie);
  }
  if ( v9 )
  {
    TppCleanupGroupMemberCallbackProlog((__int64)Work, (PTP_WAIT)v7);
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 556;
      v15 = (_BYTE *)(&SharedUserData + 902);
    }
    else
    {
      v15 = (_BYTE *)(&SharedUserData + 902);
      v16 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v16 )
    {
      v17 = *(_QWORD *)(v7 + 104);
      v18 = *(_QWORD *)(v7 + 88);
      v19 = *(_QWORD *)(v7 + 80);
      v20 = *(_QWORD *)(v7 + 144);
      Fields[0] = 0;
      Fields[1] = 471990272;
      v41 = 0LL;
      v42 = 0LL;
      v43 = v20;
      v44 = a2;
      v45 = v19;
      v46 = v18;
      v47 = v17;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v21 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v21 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v21, 0x402u, 0x28u, Fields);
    }
    v22 = *(_QWORD *)(v7 + 104);
    v23 = *(_QWORD *)(v7 + 88);
    v24 = *(_QWORD *)(v7 + 80);
    ThreadPoolData = NtCurrentTeb()->ThreadPoolData;
    if ( ThreadPoolData )
    {
      ++ThreadPoolData[2];
      v26 = ((unsigned __int8)*((_DWORD *)ThreadPoolData + 3) - 1) & 1;
      *((_DWORD *)ThreadPoolData + 3) = v26;
      v27 = (unsigned int)v26;
      v26 *= 32LL;
      v28 = (_QWORD *)((char *)ThreadPoolData + v26 + 32);
      *v28 = v24;
      *(_QWORD *)((char *)ThreadPoolData + v26 + 40) = v23;
      *(_QWORD *)((char *)ThreadPoolData + v26 + 48) = v22;
      ThreadPoolData[4 * v27 + 7] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    else
    {
      v28 = 0LL;
    }
    Work->CleanupGroupMember.Context = *(void **)(v7 + 80);
    Work->CleanupGroupMember.ActivationContext = *(struct _ACTIVATION_CONTEXT **)(v7 + 88);
    v29 = *(void (__fastcall **)(PTP_WORK, _QWORD, __int64, __int64, __int64))(v7 + 80);
    if ( (char *)v29 == (char *)TpPostWork )
    {
      TpPostWork(Work);
    }
    else if ( (char *)v29 == (char *)TpStartAsyncIoOperation )
    {
      TpStartAsyncIoOperation((PTP_IO)Work);
    }
    else
    {
      v29(Work, *(_QWORD *)(v7 + 88), a3, a4, v7);
    }
    v30 = NtCurrentPeb()->SharedData;
    if ( v30 && *v30 )
    {
      v31 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v31 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v31 )
    {
      v32 = *(_QWORD *)(v7 + 104);
      v33 = *(_QWORD *)(v7 + 88);
      v34 = *(_QWORD *)(v7 + 80);
      v35 = *(_QWORD *)(v7 + 144);
      v48[0] = 0;
      v48[1] = 472055808;
      v49 = 0LL;
      v50 = 0LL;
      v51 = v35;
      v52 = a2;
      v53 = v34;
      v54 = v33;
      v55 = v32;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v15 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      NtTraceEvent((HANDLE)*v15, 0x403u, 0x28u, v48);
    }
    TppCompleteThreadData((__int64)v28);
  }
  else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
  {
    v36 = **(void (__fastcall ***)(__int64))(v7 + 8);
    if ( (char *)v36 == (char *)TppSimplepFree )
    {
      TppCleanupGroupMemberDestroy((_QWORD *)v7);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, (PVOID)v7);
    }
    else if ( (char *)v36 == (char *)TppFreeWait )
    {
      TppFreeWait(v7);
    }
    else if ( (char *)v36 == (char *)TppAlpcpFree )
    {
      TppAlpcpFree(v7);
    }
    else
    {
      v36(v7);
    }
  }
}
