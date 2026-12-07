/*
 * XREFs of HUBDSM_ValidatingMSOSContainerIdDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_LogDescriptorValidationErrorForDevice
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBDSM_ValidatingMSOSContainerIdDescriptor(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  void *v3; // rbp
  ULONG v4; // edx
  __int64 v5; // rcx
  char v7[4]; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4077;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
    WdfDriverGlobals,
    WdfDriverGlobals->Driver,
    off_14006C270);
  v3 = *(void **)(*(_QWORD *)(v1 + 8) + 1432LL);
  if ( *(_DWORD *)(v1 + 264) == 24 )
  {
    if ( *(_QWORD *)(v1 + 1748) != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)(v1 + 1756) != *(_QWORD *)GUID_NULL.Data4 )
    {
      *(_OWORD *)(v1 + 2072) = *(_OWORD *)(v1 + 1748);
      _InterlockedOr((volatile signed __int32 *)(v1 + 1640), 8u);
      return v2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v3, 2u, 5u, 0x117u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    v4 = 114;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 24;
      *(_DWORD *)v7 = *(_DWORD *)(v1 + 264);
      WPP_RECORDER_SF_dD(v3, 2u, 5u, 0x116u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *(_DWORD *)v7, v8);
    }
    v4 = 117;
  }
  HUBMISC_LogDescriptorValidationErrorForDevice(v1, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v3, 2u, 5u, 0x118u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  v2 = 4065;
  if ( (byte_14006FD11 & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v5,
      &USBHUB3_ETW_EVENT_INVALID_MSOS_CONTAINER_ID_DESCRIPTOR,
      (const GUID *)(v1 + 1524),
      *(_QWORD *)(v1 + 24));
  }
  return v2;
}
