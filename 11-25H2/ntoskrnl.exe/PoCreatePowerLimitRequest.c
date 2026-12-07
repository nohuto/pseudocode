/*
 * XREFs of PoCreatePowerLimitRequest
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAssociatePowerLimitRequest
 *     PopFreePowerLimitRequest
 */

NTSTATUS PoCreatePowerLimitRequest(
        PVOID *PowerLimitRequest,
        PDEVICE_OBJECT TargetDeviceObject,
        PDEVICE_OBJECT PolicyDeviceObject,
        PCOUNTED_REASON_CONTEXT Context)
{
  _QWORD *v5; // rcx
  NTSTATUS v7; // ebx
  _QWORD *Pool2; // rdi
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v10 = 0LL;
  if ( PowerLimitRequest && TargetDeviceObject && PolicyDeviceObject && Context )
  {
    v7 = PoCaptureReasonContext((__int64)Context, 0, PolicyDeviceObject, 1, 0LL, (__int64 *)&v10);
    if ( v7 >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'mlPP');
      if ( Pool2 )
      {
        Pool2[3] = v10;
        v7 = PopAssociatePowerLimitRequest((__int64)Pool2, (__int64)TargetDeviceObject);
        if ( v7 < 0 )
        {
          PopFreePowerLimitRequest(Pool2);
        }
        else
        {
          *PowerLimitRequest = Pool2;
          return 0;
        }
        return v7;
      }
      v7 = STATUS_INSUFFICIENT_RESOURCES;
    }
    v5 = v10;
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  if ( v5 )
  {
    PoDestroyReasonContext(v5);
  }
  return v7;
}
