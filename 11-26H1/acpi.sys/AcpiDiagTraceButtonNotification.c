/*
 * XREFs of AcpiDiagTraceButtonNotification
 * Callers:
 *     ACPIButtonEvent
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliBuildObjectPathnameUnicode
 */

void __fastcall AcpiDiagTraceButtonNotification(__int64 a1, int a2, int a3)
{
  __int16 v4; // [rsp+38h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+7h] BYREF
  wchar_t *Buffer; // [rsp+68h] [rbp+17h]
  int v8; // [rsp+70h] [rbp+1Fh]
  int v9; // [rsp+74h] [rbp+23h]
  int *v10; // [rsp+78h] [rbp+27h]
  __int64 v11; // [rsp+80h] [rbp+2Fh]
  int *v12; // [rsp+88h] [rbp+37h]
  __int64 v13; // [rsp+90h] [rbp+3Fh]
  int v14; // [rsp+C0h] [rbp+6Fh] BYREF
  int v15; // [rsp+C8h] [rbp+77h] BYREF

  v15 = a3;
  v14 = a2;
  v4 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( AcpiDiagHandle
    && EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_BUTTON_NOTIFICATION)
    && (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), (__int64)&DestinationString, 1) >= 0 )
  {
    v4 = DestinationString.Length >> 1;
    UserData.Ptr = (unsigned __int64)&v4;
    Buffer = DestinationString.Buffer;
    v10 = &v14;
    v12 = &v15;
    v8 = 2 * (DestinationString.Length >> 1);
    *(_QWORD *)&UserData.Size = 2LL;
    v9 = 0;
    v11 = 4LL;
    v13 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_BUTTON_NOTIFICATION, 0LL, 4u, &UserData);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
}
