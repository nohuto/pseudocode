/*
 * XREFs of OSWriteRegValue
 * Callers:
 *     ACPIRegDumpAcpiTable
 *     ACPIRootPowerCallBack
 *     ACPIRootWorker
 *     ACPIWriteEmcaSupportToRegistry
 *     ACPIWriteOscSupportToRegistry
 *     ACPIWriteStrictS4SupportToRegistry
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall OSWriteRegValue(PCSZ SourceString, HANDLE KeyHandle, PVOID Data, ULONG DataSize)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  NTSTATUS v9; // eax
  __int64 DataSizea; // [rsp+28h] [rbp-50h]
  ULONG DataSizeb; // [rsp+28h] [rbp-50h]
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-48h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF

  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitAnsiString(&DestinationString, SourceString);
  v7 = RtlAnsiStringToUnicodeString(&ValueName, &DestinationString, 1u);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      DataSizeb = v7;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x1Cu,
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        DataSizeb,
        *(_QWORD *)&ValueName.Length,
        ValueName.Buffer);
    }
  }
  else
  {
    v9 = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, DataSize);
    v8 = v9;
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DataSizea) = v9;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Du,
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        DataSizea,
        *(_QWORD *)&ValueName.Length,
        ValueName.Buffer);
    }
    RtlFreeUnicodeString(&ValueName);
  }
  return v8;
}
