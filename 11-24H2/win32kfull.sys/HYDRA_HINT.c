/*
 * XREFs of ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 * Callers:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     ?NumHandles@@YAKPEAX@Z
 *     ?TerminateDesktopThreads@@YAXXZ
 *     FreeWindowStation
 *     RawInputThread
 *     WakeRITForShutdown
 *     xxxCreateDesktopEx
 *     xxxDesktopThread
 *     xxxRemoteDisconnect
 *     xxxRemoteNotify
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

__int64 __fastcall HYDRA_HINT(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = a1;
  result = W32GetUserSessionState(a1);
  *(_DWORD *)(result + 56512) |= v1;
  return result;
}
