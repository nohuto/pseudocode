/*
 * XREFs of ACPIInternalDeviceQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPISystemPowerQueryDeviceCapabilities
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIInternalDeviceQueryCapabilities(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  __int64 SecurityContext; // rdx
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  int DeviceCapabilities; // edi
  __int64 v10; // rdx
  const char *v11; // rcx
  const char *v12; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  SecurityContext = (__int64)a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v5 = (*(_QWORD *)(DeviceExtension + 616) != 0LL ? 0x40 : 0) | *(_DWORD *)(SecurityContext + 4) & 0xFFFFFFBF;
  *(_DWORD *)(SecurityContext + 4) = v5;
  v6 = ((*(_DWORD *)(DeviceExtension + 8) & 0x20000LL) != 0 ? 384 : 128) | v5 & 0xFFFFFEFF;
  *(_DWORD *)(SecurityContext + 4) = v6;
  v7 = ((*(_QWORD *)(DeviceExtension + 8) & 0x40000000000000LL) == 0 ? 0x4000 : 0) | v6 & 0xFFFFBFFF;
  *(_DWORD *)(SecurityContext + 4) = v7;
  *(_DWORD *)(SecurityContext + 4) = v7 & 0xFFFDFFFF | ((*(_DWORD *)(DeviceExtension + 8) & 0x20000000) != 0LL
                                                      ? 0x20000
                                                      : 0);
  DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)DeviceExtension, SecurityContext);
  if ( DeviceCapabilities < 0 )
  {
    v10 = *(_QWORD *)(DeviceExtension + 8);
    v11 = byte_140073290;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(DeviceExtension + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v12 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xAu,
        (GUID *)&WPP_801dc3d9b84e3c6928a15a90234dab24_Traceguids,
        DeviceCapabilities,
        DeviceExtension,
        v12,
        v11);
    }
  }
  a2->IoStatus.Status = DeviceCapabilities;
  IofCompleteRequest(a2, 0);
  return (unsigned int)DeviceCapabilities;
}
