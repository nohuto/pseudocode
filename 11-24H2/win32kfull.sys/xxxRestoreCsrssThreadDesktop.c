/*
 * XREFs of xxxRestoreCsrssThreadDesktop
 * Callers:
 *     xxxHardErrorControl
 *     xxxQueryInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SendMsgCleanup
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSetThreadDesktop
 */

__int64 __fastcall xxxRestoreCsrssThreadDesktop(__int64 *a1, __int64 a2)
{
  char v2; // si
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // edi
  void *v8; // rsi
  struct tagMSG v10; // [rsp+30h] [rbp-38h] BYREF

  v2 = a2;
  v4 = PtiCurrent((__int64)a1, a2);
  memset(&v10, 0, sizeof(v10));
  v5 = *((_QWORD *)v4 + 62);
  if ( *a1 == v5 )
  {
    v7 = 0;
  }
  else
  {
    if ( v5 )
    {
      while ( (unsigned int)xxxInternalGetMessage(&v10, 0LL, 0, 0, 3, 0) )
      {
        xxxDispatchMessage(&v10, v6);
      }
      if ( (v2 & 1) != 0 )
      {
        SendMsgCleanup((__int64)v4);
      }
    }
    v7 = xxxSetThreadDesktop(0LL, *a1);
  }
  if ( *a1 )
  {
    ObfDereferenceObject((PVOID)*a1);
    *a1 = 0LL;
  }
  v8 = (void *)a1[1];
  if ( v8 )
  {
    SetHandleFlag(a1[1], 1LL, 0LL);
    ObCloseHandle(v8, 0);
    a1[1] = 0LL;
  }
  return v7;
}
