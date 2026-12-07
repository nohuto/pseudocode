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
    v4 = byte_140073290;
    if ( (v3 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(v2 + 608);
      if ( (v3 & 0x400000000000LL) != 0 )
      {
        v4 = *(const char **)(v2 + 616);
      }
    }
    else
    {
      v5 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xCu,
        0xAu,
        (GUID *)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
        v2,
        v5,
        v4);
    }
    if ( (*(_BYTE *)(v2 + 8) & 0x60) == 0x40 )
    {
      *(_DWORD *)(v2 + 368) = 4;
      ACPIInitDeleteChildDeviceList(v2);
      ACPIInitResetDeviceExtension(v2);
    }
  }
}
