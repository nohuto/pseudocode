/*
 * XREFs of ACPIDeviceIrpWarmEjectRequest
 * Callers:
 *     ACPIBusIrpSetSystemPower
 *     ACPIDockIrpSetSystemPower
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceInitializePowerRequest
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpWarmEjectRequest(
        _QWORD *a1,
        _IRP *a2,
        void (__fastcall *a3)(__int64, __int64, __int64),
        char a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v7; // r10
  const char *v8; // rdx
  const char *v11; // r8
  unsigned int Length; // ecx
  __int64 v13; // rbp
  __int64 v14; // rax
  int v15; // eax
  int Status; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = 0;
  v8 = byte_140073290;
  v11 = byte_140073290;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v13 = (Length >> 8) & 0xF;
  if ( a1 )
  {
    v14 = a1[1];
    v7 = (char)a1;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)a1[76];
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v11 = (const char *)a1[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( (Length & 0xF00) < 0x700 )
    {
      v15 = AcpiSystemStateTranslation[v13];
    }
    else
    {
      LOBYTE(v15) = -1;
    }
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v8,
      0xAu,
      0x24u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      (char)a2,
      v15,
      v7,
      v8,
      v11);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status >= 0 )
  {
    return ACPIDeviceInitializePowerRequest((__int64)a1, v13, 0LL, a3, (__int64)a2, 0, 3, a4 != 0 ? 0x80 : 0);
  }
  a3((__int64)a1, (__int64)a2, (unsigned int)Status);
  return (unsigned int)Status;
}
