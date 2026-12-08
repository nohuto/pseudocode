/*
 * XREFs of ACPIBuildRegRequest
 * Callers:
 *     ACPIBuildRegOnRequest
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIBuildRunMethodRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIBuildRegRequest(ULONG_PTR a1, _IRP *a2, void (__fastcall *a3)(__int64, __int64, _QWORD))
{
  __int64 DeviceExtension; // rax
  char v6; // r8
  __int64 v7; // rsi
  unsigned int LowPart; // r14d
  const char *v9; // rcx
  const char *v10; // rdx
  int Status; // edi
  KIRQL v12; // al
  int v13; // edx
  KIRQL v14; // di
  unsigned int v15; // ebx
  __int64 v17; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = 0;
  v7 = DeviceExtension;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = byte_140073290;
  v10 = byte_140073290;
  if ( DeviceExtension )
  {
    v17 = *(_QWORD *)(DeviceExtension + 8);
    v6 = v7;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v9 = *(const char **)(v7 + 608);
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v10 = *(const char **)(v7 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v10,
      0xAu,
      0x56u,
      (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      (char)a2,
      LowPart - 1,
      v6,
      v9,
      v10);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( a3 )
    {
      a3(v7, (__int64)a2, (unsigned int)Status);
    }
    return (unsigned int)Status;
  }
  else
  {
    v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v13 = 21;
    v14 = v12;
    if ( LowPart != 1 )
    {
      v13 = 37;
    }
    v15 = ACPIBuildRunMethodRequest(v7, a3, (__int64)a2, 1195725407, v13, 1);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v14);
    if ( v15 == 259 )
    {
      return (unsigned int)-1073741802;
    }
    return v15;
  }
}
