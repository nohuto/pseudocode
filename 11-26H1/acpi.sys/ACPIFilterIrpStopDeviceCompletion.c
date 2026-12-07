/*
 * XREFs of ACPIFilterIrpStopDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInitStopDevice
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpStopDeviceCompletion(ULONG_PTR a1, __int64 a2)
{
  int v2; // esi
  __int64 v4; // rcx
  __int64 DeviceExtension; // rbx
  char *IrpText; // rax
  UCHAR v7; // dl
  const char *v8; // r8
  const char *v9; // r10
  char v10; // r11

  v2 = *(_DWORD *)(a2 + 48);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v4, 4u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      5u,
      0x1Eu,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      a2,
      IrpText,
      v2,
      v10,
      v8,
      v9);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  if ( v2 >= 0 )
  {
    *(_DWORD *)(DeviceExtension + 368) = 0;
    ACPIInitStopDevice(DeviceExtension, 0);
  }
  ACPIInternalDecrementIrpReferenceCount(DeviceExtension);
  return 0LL;
}
