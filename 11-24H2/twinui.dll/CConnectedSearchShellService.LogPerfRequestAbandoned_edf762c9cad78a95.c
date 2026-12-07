/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestAbandoned(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  return CConnectedSearchShellService::LogPerfRequestAbandoned(
           (CConnectedSearchShellService *)((char *)this + 8),
           1,
           a3);
}
