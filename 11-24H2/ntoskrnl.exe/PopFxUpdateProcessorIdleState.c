/*
 * XREFs of PopFxUpdateProcessorIdleState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxUpdateProcessorIdleState(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // ebx

  if ( *a3 )
  {
    v4 = -1073741822;
    if ( *(_QWORD *)(a1 + 152) )
    {
      v4 = PopFxTryReferenceDevice(a1, 1);
      if ( v4 >= 0 )
      {
        v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 192));
        PopFxDereferenceDevice(a1, 1);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}
