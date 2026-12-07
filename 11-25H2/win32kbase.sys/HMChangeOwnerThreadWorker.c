/*
 * XREFs of HMChangeOwnerThreadWorker
 * Callers:
 *     HMChangeOwnerThread
 *     MarkThreadsObjects
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     _HMPheFromObjectWorker
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserUpdateHandleOwner
 *     GetClassPtr
 *     IsGetClassPtrSupported
 *     LockObjectAssignment
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

LONG_PTR __fastcall HMChangeOwnerThreadWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  LONG_PTR result; // rax
  __int64 v7; // rsi
  LONG_PTR v8; // r14
  HANDLE ThreadId; // rax
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  int EtwUserHandleType; // eax
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int (*v18)(void); // rax
  unsigned int (__fastcall *v19)(__int64); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 *ClassPtr; // rbx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r14
  __int64 CurrentProcessWin32Process; // rax
  void *v29; // rbx
  __int64 UserSessionState; // rax
  __int64 v31; // r9
  int (*v32)(void); // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  void (__fastcall *v38)(__int64, __int64); // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, __int64); // rax

  v5 = HMPheFromObjectWorker((int *)a1, a2, a3);
  result = HMPkheFromObjectWorker((int *)a1);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = result;
  if ( v7 != a2 )
  {
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(result + 8) + 464LL) + 68LL);
    *(_QWORD *)(result + 8) = a2;
    ThreadId = PsGetThreadId(*(PETHREAD *)a2);
    v10 = *(_BYTE *)(v5 + 24);
    *(_QWORD *)(v5 + 8) = ThreadId;
    EtwUserHandleType = GetEtwUserHandleType(v10, v11, (unsigned int)ThreadId & 0xFFFFFFFC);
    EtwTraceUserUpdateHandleOwner(**(_QWORD **)v8, EtwUserHandleType, v13);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 8);
    result = *(_QWORD *)(v8 + 8);
    ++*(_DWORD *)(*(_QWORD *)(result + 464) + 68LL);
    v17 = (unsigned int)*(unsigned __int8 *)(v5 + 24) - 1;
    if ( *(_BYTE *)(v5 + 24) == 1 )
    {
      ++*(_DWORD *)(a2 + 952);
      --*(_DWORD *)(v7 + 952);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v14, v15, v16) + 48);
        v18 = *(int (**)(void))(v17 + 2968);
        if ( v18 )
        {
          if ( v18() >= 0 )
          {
            v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v14, v15, v16) + 48);
            v19 = *(unsigned int (__fastcall **)(__int64))(v17 + 2976);
            if ( v19 )
            {
              if ( v19(a1) )
              {
                ++*(_DWORD *)(a2 + 956);
                --*(_DWORD *)(v7 + 956);
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 380) & 0x10000000) != 0 )
      {
        --*(_DWORD *)(v7 + 960);
        if ( (*(_BYTE *)(HMPheFromObject((int *)a1, v14, v15) + 25) & 1) != 0 )
        {
          *(_DWORD *)(a1 + 380) &= ~0x10000000u;
        }
        else
        {
          ++*(_DWORD *)(a2 + 960);
        }
      }
      if ( a1 == *(_QWORD *)(v7 + 832) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4150);
      }
      result = *(_QWORD *)(v7 + 464);
      if ( *(_QWORD *)(a2 + 464) != result )
      {
        if ( (int)IsGetClassPtrSupported(v17, v14, v15, v16) < 0
          || (ClassPtr = (__int64 *)GetClassPtr(
                                      **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
                                      *(_QWORD *)(a2 + 464),
                                      (__int64)hModuleWin,
                                      v23)) == 0LL )
        {
          v25 = *(_QWORD *)(a1 + 24);
          if ( v25 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(v25 + 40) + 56LL);
            v27 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 464LL);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v21);
            v27 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v26 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              v27 = v26 & CurrentProcessWin32Process;
            }
          }
          if ( (int)IsGetClassPtrSupported(v26, v20, v22, v23) < 0 )
          {
            ClassPtr = 0LL;
          }
          else
          {
            v29 = hModuleWin;
            UserSessionState = W32GetUserSessionState(v21, v20);
            ClassPtr = (__int64 *)GetClassPtr(
                                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 910LL),
                                    v27,
                                    (__int64)v29,
                                    v31);
          }
        }
        v32 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 48) + 3000LL);
        if ( v32 )
        {
          if ( v32() >= 0 )
          {
            v37 = *(_QWORD *)(v7 + 464);
            v38 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v33, v34)
                                                                      + 48)
                                                          + 3008LL);
            if ( v38 )
            {
              v38(v37, a1);
            }
          }
        }
        v39 = *ClassPtr;
        if ( *ClassPtr )
        {
          v40 = *(_QWORD *)(v39 + 16);
        }
        else
        {
          v40 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL) = v40;
        *(_QWORD *)(a1 + 136) = v39;
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v40, v33, v34) + 48) + 3016LL);
        if ( result )
        {
          result = ((__int64 (*)(void))result)();
          if ( (int)result >= 0 )
          {
            v45 = *(_QWORD *)(a1 + 136);
            v46 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v42,
                                                                             v41,
                                                                             v43,
                                                                             v44)
                                                                         + 48)
                                                             + 3024LL);
            if ( !v46 || (result = v46(v45, a1), !(_DWORD)result) )
            {
              result = *(_QWORD *)(a1 + 136);
              ++*(_DWORD *)(result + 72);
            }
          }
        }
      }
    }
    else if ( *(_BYTE *)(v5 + 24) == 5 )
    {
      result = *(unsigned int *)(a1 + 64);
      if ( (result & 1) != 0 )
      {
        return LockObjectAssignment((void **)(a1 + 80), *(void **)(v7 + 496));
      }
    }
  }
  return result;
}
