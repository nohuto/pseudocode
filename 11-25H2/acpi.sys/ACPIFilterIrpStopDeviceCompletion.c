/*
 * XREFs of ACPIFilterIrpStopDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInitStopDevice
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpStopDeviceCompletion(ULONG_PTR a1, __int64 a2)
{
  int v2; // esi
  __int64 DeviceExtension; // rax
  char v5; // r8
  const char *v6; // rcx
  __int64 v7; // rbx
  const char *v8; // rdx
  __int64 v9; // rax

  v2 = *(_DWORD *)(a2 + 48);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = 0;
  v6 = byte_1400753D8;
  v7 = DeviceExtension;
  v8 = byte_1400753D8;
  if ( DeviceExtension )
  {
    v5 = DeviceExtension;
    v9 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(v7 + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v7 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x1Eu,
      (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
      a2,
      (const char *)off_1400869A0,
      v2,
      v5,
      v6,
      v8);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  if ( v2 >= 0 )
  {
    *(_DWORD *)(v7 + 368) = 0;
    ACPIInitStopDevice(v7, 0);
  }
  ACPIInternalDecrementIrpReferenceCount(v7);
  return 0LL;
}
