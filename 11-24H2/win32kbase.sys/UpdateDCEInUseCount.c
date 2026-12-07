/*
 * XREFs of UpdateDCEInUseCount
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 * Callees:
 *     ?TraceLoggingGlobalDCsInUse@@YAXK@Z
 *     ?TraceLoggingProcessDCsInUse@@YAXKK@Z
 */

__int64 __fastcall UpdateDCEInUseCount(__int64 a1, _DWORD *a2)
{
  int v3; // esi
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  LARGE_INTEGER PerformanceCounter; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  LONGLONG v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  LONGLONG v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx

  v3 = a1;
  result = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(result + 20840) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20816) )
    {
      v33 = gliQpcFreq.QuadPart * *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20824);
      *(_QWORD *)(W32GetUserSessionState(v33, v34) + 20816) = 60 * v33;
    }
    v9 = a2[272];
    if ( v3 )
    {
      a2[272] = v9 + 1;
      UserSessionState = W32GetUserSessionState(v8, v7);
      ++*(_DWORD *)(UserSessionState + 20848);
      v24 = a2[272];
      if ( a2[273] < v24 )
      {
        a2[273] = v24;
      }
      v25 = *(_DWORD *)(W32GetUserSessionState(v23, v22) + 20808);
      if ( v25 < *(_DWORD *)(W32GetUserSessionState(v27, v26) + 20848) )
      {
        v30 = *(_DWORD *)(W32GetUserSessionState(v29, v28) + 20848);
        *(_DWORD *)(W32GetUserSessionState(v32, v31) + 20808) = v30;
      }
    }
    else
    {
      a2[272] = v9 - 1;
      v10 = W32GetUserSessionState(v8, v7);
      --*(_DWORD *)(v10 + 20848);
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = W32GetUserSessionState(v13, v12);
    HIDWORD(v16) = 0;
    v15 = *(unsigned int *)(v14 + 20836);
    LODWORD(v16) = a2[273] % (unsigned int)v15;
    if ( !(_DWORD)v16 )
    {
      v35 = *(_QWORD *)(W32GetUserSessionState(v15, 0LL) + 20792);
      v38 = W32GetUserSessionState(v37, v36);
      v15 = PerformanceCounter.QuadPart - v35;
      if ( PerformanceCounter.QuadPart - v35 >= *(_QWORD *)(v38 + 20816) )
      {
        TraceLoggingProcessDCsInUse(a2[273], a2[14], v39);
        *(LARGE_INTEGER *)(W32GetUserSessionState(v41, v40) + 20792) = PerformanceCounter;
      }
    }
    v17 = *(_DWORD *)(W32GetUserSessionState(v15, v16) + 20808);
    v20 = W32GetUserSessionState(v19, v18);
    result = v17 / *(_DWORD *)(v20 + 20832);
    if ( !(v17 % *(_DWORD *)(v20 + 20832)) )
    {
      v42 = *(_QWORD *)(W32GetUserSessionState(v20, 0LL) + 20800);
      result = W32GetUserSessionState(v44, v43);
      if ( PerformanceCounter.QuadPart - v42 >= *(_QWORD *)(result + 20816) )
      {
        W32GetUserSessionState(PerformanceCounter.QuadPart - v42, v45);
        TraceLoggingGlobalDCsInUse();
        result = W32GetUserSessionState(v47, v46);
        *(LARGE_INTEGER *)(result + 20800) = PerformanceCounter;
      }
    }
  }
  return result;
}
