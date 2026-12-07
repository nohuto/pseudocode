/*
 * XREFs of ACPIFilterFastIoDetachCallback
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInitDeleteChildDeviceList
 *     ACPIInitResetDeviceExtension
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qss
 */

void __fastcall ACPIFilterFastIoDetachCallback(ULONG_PTR a1)
{
  __int64 DeviceExtension; // rax
  ULONG_PTR v2; // rbx
  __int64 v3; // rcx
  const char *v4; // rax
  const char *v5; // rdx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v2 = DeviceExtension;
  if ( DeviceExtension )
  {
    v3 = *(_QWORD *)(DeviceExtension + 8);
    v4 = byte_1400753D8;
    v5 = byte_1400753D8;
    if ( (v3 & 0x200000000000LL) != 0 )
    {
      v4 = *(const char **)(v2 + 608);
      if ( (v3 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v2 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xCu,
        0xAu,
        (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
        v2,
        v4,
        v5);
    }
    if ( (*(_BYTE *)(v2 + 8) & 0x60) == 0x40 )
    {
      *(_DWORD *)(v2 + 368) = 4;
      ACPIInitDeleteChildDeviceList(v2);
      ACPIInitResetDeviceExtension(v2);
    }
  }
}
