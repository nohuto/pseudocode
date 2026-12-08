/*
 * XREFs of ?ServiceMain@@YAXKQEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReportStatusToSCMgr
 *     WppInitUm
 */

void __fastcall ServiceMain(unsigned int a1, LPCWSTR *a2)
{
  __int64 v2; // rsi
  int v4; // edx
  LPVOID v5; // rbx
  HANDLE v6; // rcx
  LPVOID v7; // rax
  unsigned int i; // edi
  __int64 v9; // rax
  SIZE_T v10; // r15
  char *v11; // rcx
  int v12; // edx
  unsigned int j; // edi
  void *v14; // r8

  v2 = a1;
  if ( !a1 )
  {
    return;
  }
  qword_1801E9630 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_AudioTrace;
  qword_1801E9628 = 0LL;
  WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
  WPP_MAIN_CB = 0LL;
  WppInitUm();
  sshStatusHandle = RegisterServiceCtrlHandlerExW(*a2, (LPHANDLER_FUNCTION_EX)ServiceCtrl, 0LL);
  if ( !sshStatusHandle )
  {
    return;
  }
  ssStatus = 32;
  dword_1801E95F0 = 0;
  if ( !ReportStatusToSCMgr(2, 0, 5000) )
  {
    return;
  }
  hEventShutdown = CreateEventW(0LL, 1, 0, 0LL);
  if ( !hEventShutdown )
  {
    dword_1801E95F0 = GetLastError();
    v4 = dword_1801E95F0;
LABEL_6:
    ReportStatusToSCMgr(1, v4, 0);
    return;
  }
  dword_1801E95F0 = (*((__int64 (__fastcall **)(HANDLE *, LPCWSTR, HANDLE, void (__fastcall *)(void *), _QWORD, int))gpSvchostSharedGlobals
                     + 24))(
                      &hEventShutdownWait,
                      *a2,
                      hEventShutdown,
                      OnServiceShutdown,
                      0LL,
                      8);
  v5 = HeapAlloc(g_hHeap, 0, 0x18uLL);
  v4 = 8;
  if ( !v5 )
  {
    dword_1801E95F0 = 8;
    goto LABEL_6;
  }
  v6 = g_hHeap;
  *(_QWORD *)v5 = sshStatusHandle;
  *((_DWORD *)v5 + 2) = v2;
  v7 = HeapAlloc(v6, 8u, 8 * v2);
  *((_QWORD *)v5 + 2) = v7;
  if ( !v7 )
  {
LABEL_19:
    dword_1801E95F0 = 8;
    v12 = 8;
    goto LABEL_20;
  }
  for ( i = 0; i < (unsigned int)v2; ++i )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a2[i][v9] );
    v10 = (unsigned int)(2 * v9 + 2);
    *(_QWORD *)(*((_QWORD *)v5 + 2) + 8LL * i) = HeapAlloc(g_hHeap, 8u, v10);
    v11 = *(char **)(*((_QWORD *)v5 + 2) + 8LL * i);
    if ( !v11 || (int)StringCbCopyW(v11, (unsigned int)v10, (char *)a2[i]) < 0 )
    {
      goto LABEL_19;
    }
  }
  hServiceStartThread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)AudioSrvStartupThread, v5, 0, 0LL);
  if ( !hServiceStartThread )
  {
    dword_1801E95F0 = GetLastError();
    v12 = dword_1801E95F0;
LABEL_20:
    ReportStatusToSCMgr(1, v12, 0);
    if ( *((_QWORD *)v5 + 2) )
    {
      for ( j = 0; j < *((_DWORD *)v5 + 2); ++j )
      {
        v14 = *(void **)(*((_QWORD *)v5 + 2) + 8LL * j);
        if ( v14 )
        {
          HeapFree(g_hHeap, 0, v14);
        }
      }
      HeapFree(g_hHeap, 0, *((LPVOID *)v5 + 2));
    }
    HeapFree(g_hHeap, 0, v5);
  }
}
