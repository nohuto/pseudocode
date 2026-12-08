/*
 * XREFs of ACPIDeviceIrpWaitWakeRequest
 * Callers:
 *     ACPIWakeWaitIrp
 * Callees:
 *     ACPIDeviceInitializePowerRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpWaitWakeRequest(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 Length; // rdi
  const char *v7; // rcx
  const char *v8; // r8
  int v9; // eax
  __int64 v11; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = 0LL;
  v5 = DeviceExtension;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v7 = byte_1400753D8;
  v8 = byte_1400753D8;
  if ( DeviceExtension )
  {
    v11 = *(_QWORD *)(DeviceExtension + 8);
    v4 = v5;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v7 = *(const char **)(v5 + 608);
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v5 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( (unsigned int)Length >= 7 )
    {
      LOBYTE(v9) = -1;
    }
    else
    {
      v9 = AcpiSystemStateTranslation[Length];
    }
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v4,
      0x11u,
      0x22u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)a2,
      v9,
      v4,
      v7,
      v8);
  }
  return ACPIDeviceInitializePowerRequest(
           v5,
           (POWER_STATE)Length,
           0LL,
           (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest,
           (__int64)a2,
           0,
           2,
           2);
}
