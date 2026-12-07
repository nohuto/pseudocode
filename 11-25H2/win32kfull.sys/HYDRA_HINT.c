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

__int64 __fastcall HYDRA_HINT(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax

  v2 = a1;
  result = W32GetUserSessionState(a1, a2);
  *(_DWORD *)(result + 56512) |= v2;
  return result;
}
