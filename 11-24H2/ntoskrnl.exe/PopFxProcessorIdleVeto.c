/*
 * XREFs of PopFxProcessorIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxProcessorIdleVeto(__int64 a1)
{
  int v2; // ebx

  v2 = -1073741822;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v2 = PopFxTryReferenceDevice(a1, 1);
    if ( v2 >= 0 )
    {
      v2 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 192));
      PopFxDereferenceDevice(a1, 1);
    }
  }
  return (unsigned int)v2;
}
