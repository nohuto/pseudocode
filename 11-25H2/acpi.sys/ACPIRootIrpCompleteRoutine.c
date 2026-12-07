/*
 * XREFs of ACPIRootIrpCompleteRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpCompleteRoutine(ULONG_PTR a1, __int64 a2, _KEVENT *a3)
{
  __int64 DeviceExtension; // rax
  __int64 v6; // r10
  __int64 v7; // rax
  const char *v8; // r11
  const char *v9; // rbx
  unsigned int v11; // ecx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = DeviceExtension;
  if ( DeviceExtension )
  {
    v7 = *(_QWORD *)(DeviceExtension + 8);
    v8 = byte_1400753D8;
    v9 = byte_1400753D8;
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v6 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v9 = *(const char **)(v6 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
      if ( v11 >= 0x1A )
      {
        v11 = 26;
      }
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xBu,
        (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
        a2,
        ACPIDispatchPnpTableNames[v11],
        *(_DWORD *)(a2 + 48),
        v6,
        v8,
        v9);
    }
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
