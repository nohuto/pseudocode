/*
 * XREFs of ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z
 *     ?IsAdmin@@YA_NPEAX@Z
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
 * Callees:
 *     <none>
 */

int __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
