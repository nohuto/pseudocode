/*
 * XREFs of WPP_RECORDER_SF_DDD
 * Callers:
 *     HUBDESC_InternalValidateBillboardCapabilityDescriptor
 *     HUBDESC_InternalValidateCommonDescriptorHeader
 *     HUBDESC_InternalValidateConfigDescriptor
 *     HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateEndpointDescriptor
 *     HUBDESC_InternalValidateFirmwareStatusCapabilityDescriptor
 *     HUBDESC_InternalValidateHighSpeedIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateIADescriptor
 *     HUBDESC_InternalValidateInterfaceDescriptor
 *     HUBDESC_InternalValidatePlatformCapabilityDescriptor
 *     HUBDESC_InternalValidatePowerDeliveryCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusDeviceCapabilityDescriptor
 *     HUBDESC_InternalValidateSuperSpeedPlusIsochEndpointCompanionDescriptor
 *     HUBDESC_InternalValidateUSB20DeviceCapabilityDescriptor
 *     HUBDTX_LogAlternateMode
 *     HUBPDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDD(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, LPGUID MessageGuid, ...)
{
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v11; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, MessageGuid);
  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, 5u, MessageGuid, a4, va, 4LL, va1, 4LL, va2, 4LL, 0LL);
}
