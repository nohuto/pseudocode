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

__int64 __fastcall PopFxUpdateProcessorIdleState(__int64 a1, int a2, _DWORD *a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  _DWORD v11[4]; // [rsp+48h] [rbp-30h] BYREF

  if ( *a3 )
  {
    v6 = -1073741822;
    if ( *(_QWORD *)(a1 + 152) )
    {
      v6 = PopFxTryReferenceDevice(a1, 1);
      if ( v6 >= 0 )
      {
        v7 = a3[1];
        v10 = 0LL;
        v8 = *(_QWORD *)(a1 + 192);
        v11[1] = v7;
        v11[2] = a3[2];
        v11[0] = a2;
        v6 = guard_dispatch_icall_no_overrides(v8, &GUID_PROCESSOR_IDLE_UPDATE, v11, 12LL, 0LL, 0LL, &v10);
        PopFxDereferenceDevice(a1, 1);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v6;
}
