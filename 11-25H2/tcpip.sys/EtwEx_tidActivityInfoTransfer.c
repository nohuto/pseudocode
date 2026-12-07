/*
 * XREFs of EtwEx_tidActivityInfoTransfer
 * Callers:
 *     IPSecCreateSa
 *     WfpTransferActivityGuid
 *     WfpTransferActivityId
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall EtwEx_tidActivityInfoTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]

  EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
  {
    return EtwWriteTransfer(Microsoft_Windows_Networking_CorrelationHandle, &EventDescriptor, a3, a4, 0, 0LL);
  }
  *(_QWORD *)&v9.Size = 16LL;
  v9.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
  v10 = &a7;
  v11 = 4LL;
  return EtwWriteTransfer(Microsoft_Windows_Networking_CorrelationHandle, &EventDescriptor, a3, a4, 2u, &v9);
}
