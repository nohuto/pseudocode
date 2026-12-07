/*
 * XREFs of ?HampInProcCreateActivityForProcess@@YAJPEAX0PEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcCreateActivityForProcess(
        _RTL_SRWLOCK *a1,
        HANDLE ProcessHandle,
        struct _HAM_ACTIVITY_PROPERTIES *a3,
        unsigned __int64 *a4)
{
  return HamSrvCreateActivityForProcess(a1, ProcessHandle, a3, a4);
}
