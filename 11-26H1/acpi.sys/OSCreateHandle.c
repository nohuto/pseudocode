/*
 * XREFs of OSCreateHandle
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

__int64 __fastcall OSCreateHandle(PCSZ SourceString, void *a2, HANDLE *a3)
{
  NTSTATUS v5; // ebx
  USHORT v7; // r9
  ULONG v8; // r8d
  __int64 CreateOptions; // [rsp+28h] [rbp-31h]
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-19h] BYREF
  STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  UnicodeString = 0LL;
  RtlInitAnsiString(&DestinationString, SourceString);
  v5 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 10;
      v8 = 22;
LABEL_8:
      LODWORD(CreateOptions) = v5;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v8,
        v7,
        (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
        CreateOptions);
    }
  }
  else
  {
    ObjectAttributes.ObjectName = &UnicodeString;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.RootDirectory = a2;
    *a3 = 0LL;
    v5 = ZwCreateKey(a3, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 11;
      v7 = 11;
      goto LABEL_8;
    }
  }
  return (unsigned int)v5;
}
