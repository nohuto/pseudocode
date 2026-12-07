/*
 * XREFs of ?AudioSrvStartupThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ReportStatusToSCMgr
 *     ServiceStart
 */

__int64 __fastcall AudioSrvStartupThread(LPVOID lpThreadParameter)
{
  unsigned int v2; // eax
  __int64 v3; // rdi

  v2 = ServiceStart(*(struct SERVICE_STATUS_HANDLE__ **)lpThreadParameter, *((_DWORD *)lpThreadParameter + 2));
  v3 = 0LL;
  if ( v2 )
  {
    dwServiceError = v2;
    ReportStatusToSCMgr(3, 0, 5000);
    SetEvent(hEventShutdown);
  }
  if ( *((_DWORD *)lpThreadParameter + 2) )
  {
    do
    {
      HeapFree(g_hHeap, 0, *(LPVOID *)(*((_QWORD *)lpThreadParameter + 2) + 8 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < *((_DWORD *)lpThreadParameter + 2) );
  }
  HeapFree(g_hHeap, 0, *((LPVOID *)lpThreadParameter + 2));
  HeapFree(g_hHeap, 0, lpThreadParameter);
  return 0LL;
}
