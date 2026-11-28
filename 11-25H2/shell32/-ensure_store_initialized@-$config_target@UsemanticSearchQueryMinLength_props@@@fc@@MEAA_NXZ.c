/*
 * XREFs of ?ensure_store_initialized@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@MEAA_NXZ @ 0x1802FA920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall fc::config_target<semanticSearchQueryMinLength_props>::ensure_store_initialized(PVOID Parameter)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Parameter + 41, 0, 0) )
  {
    if ( *((_DWORD *)Parameter + 42) == GetCurrentThreadId() )
      return 0;
    InitOnceExecuteOnce(
      (PINIT_ONCE)Parameter + 22,
      fc::config_target<semanticSearchQueryMinLength_props>::init_once_static,
      Parameter,
      0LL);
    _InterlockedExchange((volatile __int32 *)Parameter + 41, 1);
  }
  return 1;
}
