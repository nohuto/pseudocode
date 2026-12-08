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
  int EtwUserHandleType; // eax
  int v12; // r8d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int (*v17)(void); // rax
  unsigned int (__fastcall *v18)(__int64); // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *ClassPtr; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 CurrentProcessWin32Process; // rax
  void *v28; // rbx
  __int64 UserSessionState; // rax
  __int64 v30; // r9
  int (*v31)(void); // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rsi
  void (__fastcall *v37)(__int64, __int64); // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rbx
  __int64 (__fastcall *v45)(__int64, __int64); // rax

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
    EtwUserHandleType = GetEtwUserHandleType(v10);
    EtwTraceUserUpdateHandleOwner(**(_QWORD **)v8, EtwUserHandleType, v12);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 8);
    result = *(_QWORD *)(v8 + 8);
    ++*(_DWORD *)(*(_QWORD *)(result + 464) + 68LL);
    v16 = (unsigned int)*(unsigned __int8 *)(v5 + 24) - 1;
    if ( *(_BYTE *)(v5 + 24) == 1 )
    {
      ++*(_DWORD *)(a2 + 952);
      --*(_DWORD *)(v7 + 952);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v13, v14, v15) + 48);
        v17 = *(int (**)(void))(v16 + 2968);
        if ( v17 )
        {
          if ( v17() >= 0 )
          {
            v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v13, v14, v15) + 48);
            v18 = *(unsigned int (__fastcall **)(__int64))(v16 + 2976);
            if ( v18 )
            {
              if ( v18(a1) )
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
        if ( (*(_BYTE *)(HMPheFromObject((int *)a1, v13, v14) + 25) & 1) != 0 )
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
        if ( (int)IsGetClassPtrSupported(v16, v13, v14, v15) < 0
          || (ClassPtr = (__int64 *)GetClassPtr(
                                      **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
                                      *(_QWORD *)(a2 + 464),
                                      (__int64)hModuleWin,
                                      v22)) == 0LL )
        {
          v24 = *(_QWORD *)(a1 + 24);
          if ( v24 )
          {
            v25 = *(_QWORD *)(*(_QWORD *)(v24 + 40) + 56LL);
            v26 = *(_QWORD *)(*(_QWORD *)(v25 + 16) + 464LL);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
            v26 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v25 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              v26 = v25 & CurrentProcessWin32Process;
            }
          }
          if ( (int)IsGetClassPtrSupported(v25, v19, v21, v22) < 0 )
          {
            ClassPtr = 0LL;
          }
          else
          {
            v28 = hModuleWin;
            UserSessionState = W32GetUserSessionState(v20, v19);
            ClassPtr = (__int64 *)GetClassPtr(
                                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 910LL),
                                    v26,
                                    (__int64)v28,
                                    v30);
          }
        }
        v31 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 48) + 3000LL);
        if ( v31 )
        {
          if ( v31() >= 0 )
          {
            v36 = *(_QWORD *)(v7 + 464);
            v37 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v35, v34, v32, v33)
                                                                      + 48)
                                                          + 3008LL);
            if ( v37 )
            {
              v37(v36, a1);
            }
          }
        }
        v38 = *ClassPtr;
        if ( *ClassPtr )
        {
          v39 = *(_QWORD *)(v38 + 16);
        }
        else
        {
          v39 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL) = v39;
        *(_QWORD *)(a1 + 136) = v38;
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38, v39, v32, v33) + 48) + 3016LL);
        if ( result )
        {
          result = ((__int64 (*)(void))result)();
          if ( (int)result >= 0 )
          {
            v44 = *(_QWORD *)(a1 + 136);
            v45 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v41,
                                                                             v40,
                                                                             v42,
                                                                             v43)
                                                                         + 48)
                                                             + 3024LL);
            if ( !v45 || (result = v45(v44, a1), !(_DWORD)result) )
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
