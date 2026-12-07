/*
 * XREFs of ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     CleanupResources
 *     InitVideo
 *     Win32kBaseDriverEntry
 *     xxxRemoteConnect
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
