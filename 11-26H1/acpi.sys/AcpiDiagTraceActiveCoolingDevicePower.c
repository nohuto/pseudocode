/*
 * XREFs of AcpiDiagTraceActiveCoolingDevicePower
 * Callers:
 *     ACPIThermalUpdateConstraints
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliBuildObjectPathnameUnicode
 */

void __fastcall AcpiDiagTraceActiveCoolingDevicePower(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  __int64 *v7; // rcx
  unsigned __int16 v8; // [rsp+30h] [rbp-71h] BYREF
  __int16 v9; // [rsp+34h] [rbp-6Dh] BYREF
  __int16 v10; // [rsp+38h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-61h] BYREF
  UNICODE_STRING v12; // [rsp+50h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-41h] BYREF
  wchar_t *Buffer; // [rsp+70h] [rbp-31h]
  int v15; // [rsp+78h] [rbp-29h]
  int v16; // [rsp+7Ch] [rbp-25h]
  int *v17; // [rsp+80h] [rbp-21h]
  __int64 v18; // [rsp+88h] [rbp-19h]
  int *v19; // [rsp+90h] [rbp-11h]
  __int64 v20; // [rsp+98h] [rbp-9h]
  __int16 *v21; // [rsp+A0h] [rbp-1h]
  __int64 v22; // [rsp+A8h] [rbp+7h]
  wchar_t *v23; // [rsp+B0h] [rbp+Fh]
  int v24; // [rsp+B8h] [rbp+17h]
  int v25; // [rsp+BCh] [rbp+1Bh]
  __int16 *v26; // [rsp+C0h] [rbp+1Fh]
  __int64 v27; // [rsp+C8h] [rbp+27h]
  int v28; // [rsp+110h] [rbp+6Fh] BYREF
  int v29; // [rsp+118h] [rbp+77h] BYREF

  v29 = a4;
  v28 = a3;
  v9 = 0;
  v10 = 0;
  v8 = 0;
  v12 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v12, 0LL);
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_ACTIVE_COOLING_DEVICE_POWER) )
    {
      if ( (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), (__int64)&DestinationString, 1) >= 0 )
      {
        v7 = *(__int64 **)(a2 + 760);
        v8 = DestinationString.Length >> 1;
        if ( (int)ACPIAmliBuildObjectPathnameUnicode(v7, (__int64)&v12, 1) >= 0 )
        {
          UserData.Ptr = (unsigned __int64)&v8;
          Buffer = DestinationString.Buffer;
          v9 = v12.Length >> 1;
          v15 = 2 * v8;
          v24 = 2 * (v12.Length >> 1);
          v17 = &v28;
          v19 = &v29;
          v21 = &v9;
          v23 = v12.Buffer;
          *(_QWORD *)&UserData.Size = 2LL;
          v16 = 0;
          v10 = a5 != 0;
          v18 = 4LL;
          v26 = &v10;
          v20 = 4LL;
          v22 = 2LL;
          v25 = 0;
          v27 = 2LL;
          EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_ACTIVE_COOLING_DEVICE_POWER, 0LL, 7u, &UserData);
        }
      }
    }
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( v12.Buffer )
  {
    ExFreePoolWithTag(v12.Buffer, 0);
  }
}
