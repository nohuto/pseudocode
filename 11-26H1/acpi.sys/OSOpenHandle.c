/*
 * XREFs of OSOpenHandle
 * Callers:
 *     AcpiDiagInitialize
 *     ACPIInitGetPlatformOverrides
 *     ACPIInitGlobalHeapSize
 *     ACPIInitReadRegistryKeys
 *     ACPIOverrideUsb4Control
 *     ACPIRegGetTableFromSimulatorRegistryEntry
 *     ACPIRegReadAMLRegistryEntry
 *     ACPIThermalGetOverrideHandle
 *     AcpiUseFlexibleOscHandoff
 *     OSOpenAMLINamespaceOverrideHandle
 *     OSOpenNextSubkey
 *     OSReadRegValue
 * Callees:
 *     OSOpenUnicodeHandle
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall OSOpenHandle(PCSZ SourceString, void *a2, HANDLE *a3)
{
  int v5; // ebx
  char v7[4]; // [rsp+28h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  STRING SourceStringa; // [rsp+40h] [rbp-18h] BYREF

  SourceStringa = 0LL;
  DestinationString = 0LL;
  RtlInitAnsiString(&SourceStringa, SourceString);
  v5 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceStringa, 1u);
  if ( v5 >= 0 )
  {
    v5 = OSOpenUnicodeHandle(&DestinationString, a2, a3);
    RtlFreeUnicodeString(&DestinationString);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v5;
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0xCu,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      *(_DWORD *)v7,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
  }
  return (unsigned int)v5;
}
