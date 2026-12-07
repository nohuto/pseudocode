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
  __m128i *SecurityContext; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int DeviceCapabilities; // edi
  __int64 v10; // rdx
  const char *v11; // rcx
  const char *v12; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  SecurityContext = (__m128i *)a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v5 = SecurityContext->m128i_i32[1] & 0xFFFFFFBF | (*(_QWORD *)(DeviceExtension + 616) != 0LL ? 0x40 : 0);
  SecurityContext->m128i_i32[1] = v5;
  v6 = v5 & 0xFFFFFEFF | (*(_DWORD *)(DeviceExtension + 8) >> 9) & 0x100 | 0x80;
  SecurityContext->m128i_i32[1] = v6;
  v7 = v6 & 0xFFFFBFFF | ~(unsigned __int16)((unsigned int)HIDWORD(*(_QWORD *)(DeviceExtension + 8)) >> 8) & 0x4000;
  SecurityContext->m128i_i32[1] = v7;
  SecurityContext->m128i_i32[1] = v7 & 0xFFFDFFFF | (*(_DWORD *)(DeviceExtension + 8) >> 12) & 0x20000;
  DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)DeviceExtension, SecurityContext);
  if ( DeviceCapabilities < 0 )
  {
    v10 = *(_QWORD *)(DeviceExtension + 8);
    v11 = byte_1400753D8;
    v12 = byte_1400753D8;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(DeviceExtension + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0xAu,
        (LPGUID)&WPP_3f059b4445c33feb0bcb2acb2d7cf140_Traceguids,
        DeviceCapabilities,
        DeviceExtension,
        v11,
        v12);
    }
  }
  a2->IoStatus.Status = DeviceCapabilities;
  IofCompleteRequest(a2, 0);
  return (unsigned int)DeviceCapabilities;
}
