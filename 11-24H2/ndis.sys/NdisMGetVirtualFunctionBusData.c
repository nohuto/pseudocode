/*
 * XREFs of NdisMGetVirtualFunctionBusData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

ULONG NdisMGetVirtualFunctionBusData(
        NDIS_HANDLE NdisMiniportHandle,
        NDIS_SRIOV_FUNCTION_ID VFId,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  ULONG v9; // ebx
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID, _QWORD, ULONG); // r10
  __int64 v11; // rcx
  char v13[4]; // [rsp+30h] [rbp-28h]

  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x78u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
  v10 = (__int64 (__fastcall *)(__int64, _QWORD, PVOID, _QWORD, ULONG))*((_QWORD *)NdisMiniportHandle + 599);
  if ( v10 )
  {
    v11 = *((_QWORD *)NdisMiniportHandle + 603);
    if ( v11 )
    {
      v9 = v10(v11, VFId, Buffer, Offset, Length);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v9;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x79u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle,
      *(_DWORD *)v13);
  }
  return v9;
}
