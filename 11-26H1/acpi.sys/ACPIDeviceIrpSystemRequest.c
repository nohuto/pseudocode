/*
 * XREFs of ACPIDeviceIrpSystemRequest
 * Callers:
 *     ACPIRootIrpSetPower
 * Callees:
 *     ACPIDeviceInitializePowerRequest
 *     ACPIDeviceIrpForwardRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpSystemRequest(ULONG_PTR a1, _IRP *a2, __int64 a3)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v6; // rbx
  unsigned int Length; // r8d
  int EaLength; // r14d
  unsigned int v9; // ebp
  int v10; // r8d
  char v11; // r8
  const char *v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  int Status; // esi
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = a3;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = DeviceExtension;
  Length = CurrentStackLocation->Parameters.Read.Length;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v9 = (unsigned __int16)Length >> 12;
  LODWORD(v18) = HIWORD(Length) & 0xF;
  if ( (Length & 0xF000) == 0x5000 )
  {
    v10 = (Length >> 8) & 0xF;
    if ( v10 == 2 || (unsigned int)(v10 - 3) <= 1 )
    {
      v9 = v10;
    }
  }
  v11 = 0;
  v12 = byte_140073290;
  v13 = byte_140073290;
  if ( DeviceExtension )
  {
    v14 = *(_QWORD *)(DeviceExtension + 8);
    v11 = v6;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(v6 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(v6 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( v9 < 7 )
    {
      v15 = AcpiSystemStateTranslation[v9];
    }
    else
    {
      LOBYTE(v15) = -1;
    }
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v13,
      0xAu,
      0x21u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)a2,
      v15,
      v11,
      v12,
      v13);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status >= 0 )
  {
    return ACPIDeviceInitializePowerRequest(
             v6,
             v9,
             &v18,
             (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpForwardRequest,
             (__int64)a2,
             EaLength,
             1,
             0);
  }
  ACPIDeviceIrpForwardRequest(v6, a2, Status);
  return (unsigned int)Status;
}
