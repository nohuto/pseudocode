/*
 * XREFs of Endpoint_SM_CompleteResetRequestFromClient
 * Callers:
 *     Endpoint_SM_OkToCompleteEndpointResetRequest
 *     ESM_CompletingResetRequestWhenEndpointNotHalted
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddqd
 */

__int64 __fastcall Endpoint_SM_CompleteResetRequestFromClient(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v6; // [rsp+20h] [rbp-38h]

  _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFF7F);
  v3 = *(_DWORD *)(a1 + 312);
  v4 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 259;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqd(*(PVOID *)(a1 + 88), a2, a3, 0x79u, v6);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           v4,
           v3);
}
