/*
 * XREFs of NdisCloseAdapterEx
 * Callers:
 *     <none>
 * Callees:
 *     NdisCloseAdapter
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisCloseAdapterEx(NDIS_HANDLE NdisBindingHandle)
{
  NDIS_STATUS v2; // edi
  char v4[4]; // [rsp+30h] [rbp-18h]
  NTSTATUS v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x49u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      NdisBindingHandle);
  }
  *((_BYTE *)NdisBindingHandle + 65) = 1;
  NdisCloseAdapter(&v5, (struct _NDIS_OPEN_BLOCK *)NdisBindingHandle);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return v5;
  }
  v2 = v5;
  *(_DWORD *)v4 = v5;
  WPP_RECORDER_SF_qL(
    WPP_GLOBAL_Control->AutoLogContext,
    4u,
    6u,
    0x4Au,
    (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
    NdisBindingHandle,
    *(_DWORD *)v4);
  return v2;
}
