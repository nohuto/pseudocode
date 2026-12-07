/*
 * XREFs of AcpiDiagTraceThermalNotification
 * Callers:
 *     ACPIThermalLoopEx
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliBuildObjectPathnameUnicode
 */

void __fastcall AcpiDiagTraceThermalNotification(_DWORD *a1, __int64 a2, __int16 a3)
{
  __int64 v6; // r10
  unsigned int v7; // kr00_4
  unsigned int v8; // kr04_4
  __int64 v9; // r9
  unsigned int *v10; // r8
  __int64 v11; // rax
  unsigned int v12; // edx
  unsigned int v13; // kr08_4
  unsigned int v14; // kr0C_4
  const EVENT_DESCRIPTOR *v15; // rdx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *Buffer; // [rsp+70h] [rbp-90h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  unsigned int *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  unsigned int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  unsigned int *v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  unsigned int *v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  _DWORD v34[10]; // [rsp+160h] [rbp+60h] BYREF

  v19 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v17 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( AcpiDiagHandle
    && (a3 != 128 || EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_TEMPERATURE_NOTIFICATION))
    && (a3 != 129 || EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_TRIP_POINT_NOTIFICATION))
    && (unsigned __int16)(a3 - 128) <= 1u
    && (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a2 + 760), (__int64)&DestinationString, 1) >= 0 )
  {
    v6 = 4LL;
    v16 = DestinationString.Length >> 1;
    UserData.Ptr = (unsigned __int64)&v16;
    Buffer = DestinationString.Buffer;
    v7 = a1[4];
    *(_QWORD *)&UserData.Size = 2LL;
    v26 = &v17;
    v17 = v7 / 0xA;
    v8 = a1[5];
    v24 = 2 * (DestinationString.Length >> 1);
    v18 = v8 / 0xA;
    v9 = 0LL;
    v25 = 0;
    v27 = 4LL;
    v28 = &v18;
    v29 = 4LL;
    do
    {
      v10 = &v34[v9];
      v11 = 2 * v6;
      v12 = a1[v9 + 9] / 0xAu;
      v9 = (unsigned int)(v9 + 1);
      *v10 = v12;
      ++v6;
      *(&UserData.Ptr + v11) = (unsigned __int64)v10;
      *((_QWORD *)&UserData.Size + v11) = 4LL;
    }
    while ( (_DWORD)v9 != 10 );
    v31 = 4LL;
    v13 = a1[7];
    v33 = 4LL;
    v19 = v13 / 0xA;
    v14 = a1[19];
    v30 = &v19;
    v32 = &v20;
    v20 = v14 / 0xA;
    v15 = &ACPI_ETW_EVENT_TEMPERATURE_NOTIFICATION;
    if ( a3 != 128 )
    {
      v15 = &ACPI_ETW_EVENT_TRIP_POINT_NOTIFICATION;
    }
    EtwWrite(AcpiDiagHandle, v15, 0LL, 0x10u, &UserData);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
}
