/*
 * XREFs of NdisMGetVirtualDeviceLocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

void NdisMGetVirtualDeviceLocation(
        NDIS_HANDLE NdisMiniportHandle,
        NDIS_SRIOV_FUNCTION_ID VFId,
        PUSHORT SegmentNumber,
        PUCHAR BusNumber,
        PVOID Reserved,
        PUCHAR FunctionNumber)
{
  void (__fastcall *v10)(__int64, _QWORD, PUSHORT, PUCHAR, PUCHAR); // rax
  __int64 v11; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Eu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
  v10 = (void (__fastcall *)(__int64, _QWORD, PUSHORT, PUCHAR, PUCHAR))*((_QWORD *)NdisMiniportHandle + 601);
  if ( v10 )
  {
    v11 = *((_QWORD *)NdisMiniportHandle + 603);
    if ( v11 )
    {
      v10(v11, VFId, SegmentNumber, BusNumber, FunctionNumber);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Fu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
}
