/*
 * XREFs of InitDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitDwmInputProcessing()
{
  unsigned int v0; // edi
  __int64 KernelEvent; // rbx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 KernelSemaphore; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx

  v0 = -1073741801;
  KernelEvent = hCreateKernelEvent(1LL);
  *(_QWORD *)(W32GetUserSessionState(v2) + 19928) = KernelEvent;
  v3 = hCreateKernelEvent(1LL);
  *(_QWORD *)(W32GetUserSessionState(v4) + 19888) = v3;
  v5 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v6) + 20440) = v5;
  v7 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v8) + 19992) = v7;
  v9 = CreateKernelEvent(1LL, 0LL);
  *(_QWORD *)(W32GetUserSessionState(v10) + 19952) = v9;
  *(_DWORD *)(W32GetUserSessionState(v11) + 20432) = 0;
  KernelSemaphore = CreateKernelSemaphore(0LL, 0x7FFFFFFFLL);
  *(_QWORD *)(W32GetUserSessionState(v13) + 20424) = KernelSemaphore;
  if ( *(_QWORD *)(W32GetUserSessionState(v14) + 19928)
    && *(_QWORD *)(W32GetUserSessionState(v15) + 19888)
    && *(_QWORD *)(W32GetUserSessionState(v17) + 20440)
    && *(_QWORD *)(W32GetUserSessionState(v18) + 19992)
    && *(_QWORD *)(W32GetUserSessionState(v19) + 19952)
    && *(_QWORD *)(W32GetUserSessionState(v20) + 20424) )
  {
    return (unsigned int)CInputManager::CreateSessionGlobal();
  }
  return v0;
}
