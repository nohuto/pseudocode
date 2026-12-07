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

LONG_PTR __fastcall HMChangeOwnerThreadWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  LONG_PTR result; // rax
  __int64 v8; // rsi
  LONG_PTR v9; // r14
  HANDLE ThreadId; // rax
  unsigned __int8 v11; // cl
  __int64 v12; // rdx
  int EtwUserHandleType; // eax
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  int (*v19)(void); // rax
  unsigned int (__fastcall *v20)(__int64); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 *ClassPtr; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 CurrentProcessWin32Process; // rax
  void *v30; // rbx
  __int64 UserSessionState; // rax
  __int64 v32; // r9
  int (*v33)(void); // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rsi
  void (__fastcall *v39)(__int64, __int64); // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, __int64); // rax

  v4 = HMPheFromObjectWorker((int *)a1);
  result = HMPkheFromObjectWorker((int *)a1, v5, v6);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = result;
  if ( v8 != a2 )
  {
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(result + 8) + 464LL) + 68LL);
    *(_QWORD *)(result + 8) = a2;
    ThreadId = PsGetThreadId(*(PETHREAD *)a2);
    v11 = *(_BYTE *)(v4 + 24);
    *(_QWORD *)(v4 + 8) = ThreadId;
    EtwUserHandleType = GetEtwUserHandleType(v11, v12, (unsigned int)ThreadId & 0xFFFFFFFC);
    EtwTraceUserUpdateHandleOwner(**(_QWORD **)v9, EtwUserHandleType, v14);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v9 + 8);
    result = *(_QWORD *)(v9 + 8);
    ++*(_DWORD *)(*(_QWORD *)(result + 464) + 68LL);
    v18 = (unsigned int)*(unsigned __int8 *)(v4 + 24) - 1;
    if ( *(_BYTE *)(v4 + 24) == 1 )
    {
      ++*(_DWORD *)(a2 + 952);
      --*(_DWORD *)(v8 + 952);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
      {
        v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v15, v16, v17) + 48);
        v19 = *(int (**)(void))(v18 + 2968);
        if ( v19 )
        {
          if ( v19() >= 0 )
          {
            v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v15, v16, v17) + 48);
            v20 = *(unsigned int (__fastcall **)(__int64))(v18 + 2976);
            if ( v20 )
            {
              if ( v20(a1) )
              {
                ++*(_DWORD *)(a2 + 956);
                --*(_DWORD *)(v8 + 956);
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 380) & 0x10000000) != 0 )
      {
        --*(_DWORD *)(v8 + 960);
        if ( (*(_BYTE *)(HMPheFromObject((int *)a1, v15, v16) + 25) & 1) != 0 )
        {
          *(_DWORD *)(a1 + 380) &= ~0x10000000u;
        }
        else
        {
          ++*(_DWORD *)(a2 + 960);
        }
      }
      if ( a1 == *(_QWORD *)(v8 + 832) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4150);
      }
      result = *(_QWORD *)(v8 + 464);
      if ( *(_QWORD *)(a2 + 464) != result )
      {
        if ( (int)IsGetClassPtrSupported(v18, v15, v16, v17) < 0
          || (ClassPtr = (__int64 *)GetClassPtr(
                                      **(unsigned __int16 **)(*(_QWORD *)(a1 + 136) + 8LL),
                                      *(_QWORD *)(a2 + 464),
                                      (__int64)hModuleWin,
                                      v24)) == 0LL )
        {
          v26 = *(_QWORD *)(a1 + 24);
          if ( v26 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(v26 + 40) + 56LL);
            v28 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 464LL);
          }
          else
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22);
            v28 = CurrentProcessWin32Process;
            if ( CurrentProcessWin32Process )
            {
              v27 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
              v28 = v27 & CurrentProcessWin32Process;
            }
          }
          if ( (int)IsGetClassPtrSupported(v27, v21, v23, v24) < 0 )
          {
            ClassPtr = 0LL;
          }
          else
          {
            v30 = hModuleWin;
            UserSessionState = W32GetUserSessionState(v22, v21);
            ClassPtr = (__int64 *)GetClassPtr(
                                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 910LL),
                                    v28,
                                    (__int64)v30,
                                    v32);
          }
        }
        v33 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 48) + 3000LL);
        if ( v33 )
        {
          if ( v33() >= 0 )
          {
            v38 = *(_QWORD *)(v8 + 464);
            v39 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v34, v35)
                                                                      + 48)
                                                          + 3008LL);
            if ( v39 )
            {
              v39(v38, a1);
            }
          }
        }
        v40 = *ClassPtr;
        if ( *ClassPtr )
        {
          v41 = *(_QWORD *)(v40 + 16);
        }
        else
        {
          v41 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL) = v41;
        *(_QWORD *)(a1 + 136) = v40;
        result = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v41, v34, v35) + 48) + 3016LL);
        if ( result )
        {
          result = ((__int64 (*)(void))result)();
          if ( (int)result >= 0 )
          {
            v46 = *(_QWORD *)(a1 + 136);
            v47 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v43,
                                                                             v42,
                                                                             v44,
                                                                             v45)
                                                                         + 48)
                                                             + 3024LL);
            if ( !v47 || (result = v47(v46, a1), !(_DWORD)result) )
            {
              result = *(_QWORD *)(a1 + 136);
              ++*(_DWORD *)(result + 72);
            }
          }
        }
      }
    }
    else if ( *(_BYTE *)(v4 + 24) == 5 )
    {
      result = *(unsigned int *)(a1 + 64);
      if ( (result & 1) != 0 )
      {
        return LockObjectAssignment((void **)(a1 + 80), *(void **)(v8 + 496));
      }
    }
  }
  return result;
}
