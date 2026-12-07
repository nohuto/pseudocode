/*
 * XREFs of ACPIFilterIrpDeviceEnumeratedCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetFlags
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpDeviceEnumeratedCompletion(ULONG_PTR a1, __int64 a2)
{
  char v2; // si
  char v3; // di
  unsigned __int8 v4; // bp
  __int64 DeviceExtension; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  NTSTATUS DevicePropertyData; // eax
  char *IrpText; // rax
  const char *v10; // r8
  const char *v11; // r10
  ULONG RequiredSize; // [rsp+60h] [rbp-38h] BYREF
  ULONG Type[13]; // [rsp+64h] [rbp-34h] BYREF
  char Data; // [rsp+A8h] [rbp+10h] BYREF

  RequiredSize = 0;
  v2 = a2;
  Data = 0;
  v3 = 0;
  Type[0] = 0;
  v4 = *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v7 = DeviceExtension;
  if ( DeviceExtension )
  {
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(DeviceExtension + 784),
                           &DEVPKEY_PciDevice_OnPostPath,
                           0,
                           0,
                           1u,
                           &Data,
                           &RequiredSize,
                           Type);
    v3 = DevicePropertyData;
    if ( DevicePropertyData >= 0 && RequiredSize == 1 && Data )
    {
      ACPIInternalSetFlags((void *)(v7 + 1008), 0x8000000000000uLL);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v6, v4);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x15u,
      (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      v2,
      IrpText,
      v3,
      v7,
      v11,
      v10);
  }
  return 0LL;
}
