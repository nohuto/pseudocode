/*
 * XREFs of HUBUCX_DeleteDeviceFromUCX
 * Callers:
 *     HUBDSM_DeletingDefaultEndpointAndDeviceOnPostAddressFailureInEnum
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupAfterDetach
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 *     HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 *     HUBDSM_DeletingUCXDeviceOnOperationFailureFor30OnHubSuspend
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HUBUCX_DeleteDeviceFromUCX(_QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*a1 + 416LL))(*(_QWORD *)(*a1 + 248LL), a1[3]);
  a1[3] = 0LL;
  return result;
}
