/*
 * XREFs of HUBDSM_ValidatingMSOSExtendedConfigDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptor
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_ValidatingMSOSExtendedConfigDescriptor(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax
  int v4; // edx
  bool v5; // cf
  int v6; // edx
  bool v7; // zf
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  void (__fastcall *v14)(__int64, ULONG); // [rsp+48h] [rbp-28h]
  void *v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  _BOOL8 v17; // [rsp+60h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4077;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v16 = v1;
  v12 = 0LL;
  v17 = 0LL;
  v4 = *(_DWORD *)(v3 + 4);
  LODWORD(v11) = *(unsigned __int16 *)(v1 + 1998);
  HIDWORD(v11) = *(_DWORD *)(v1 + 172);
  *(_WORD *)((char *)&v12 + 5) = (v4 & 0x20) != 0;
  HIDWORD(v13) = 0;
  HIBYTE(v12) = (v4 & 0x2000) != 0;
  v5 = (v4 & 0x4000) != 0;
  v6 = *(_DWORD *)(v1 + 264);
  v7 = (*(_DWORD *)(v1 + 1652) & 0x200000) == 0;
  BYTE4(v12) = v5;
  v8 = *(_QWORD *)(v1 + 8);
  v17 = !v7;
  LODWORD(v13) = *(_DWORD *)(v8 + 220);
  v14 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v15 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  if ( v6 == *(_DWORD *)(v1 + 1740) )
  {
    if ( HUBDESC_ValidateMSOSExtendedConfigDescriptor(*(_DWORD **)(v1 + 2112), v6, (__int64)&v11, *(void **)(v8 + 1432)) )
    {
      return v2;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(v8 + 1432),
      2u,
      5u,
      0x5Cu,
      &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
      v6,
      v11,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
  v2 = 4065;
  if ( (byte_14006FD11 & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v8,
      &USBHUB3_ETW_EVENT_INVALID_MSOS_EXTENDED_CONFIGURATION_DESCRIPTOR,
      (const GUID *)(v1 + 1524),
      *(_QWORD *)(v1 + 24));
  }
  v9 = *(void **)(v1 + 2112);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'd3HU');
    *(_QWORD *)(v1 + 2112) = 0LL;
  }
  return v2;
}
