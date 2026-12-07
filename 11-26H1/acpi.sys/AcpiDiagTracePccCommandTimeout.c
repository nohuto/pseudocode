/*
 * XREFs of AcpiDiagTracePccCommandTimeout
 * Callers:
 *     AcpiPccWatchdog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall AcpiDiagTracePccCommandTimeout(_QWORD *a1, _DWORD *a2, int a3, int a4, int a5, unsigned __int64 a6)
{
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+34h] [rbp-65h] BYREF
  int v13; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-59h] BYREF
  int *v15; // [rsp+50h] [rbp-49h]
  __int64 v16; // [rsp+58h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-39h] BYREF
  int *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  int *v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  int *v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  int v24; // [rsp+100h] [rbp+67h] BYREF
  int v25; // [rsp+108h] [rbp+6Fh] BYREF

  v25 = a4;
  v24 = a3;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > a6
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a6 > 0x861C46800LL )
  {
    if ( (unsigned int)dword_140089310 > 5 && tlgKeywordOn((__int64)&dword_140089310, 0x400000000000LL) )
    {
      v11 = v24;
      v18 = &v11;
      v12 = v25 - a5;
      v20 = &v12;
      v22 = &v13;
      v13 = v25;
      v19 = 4LL;
      v21 = 4LL;
      v23 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140089310, (unsigned __int8 *)dword_14007B166, v8, v9, 5u, &v17);
    }
    v10 = v25;
    *a1 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *a2 = v10;
  }
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_COMMAND_TIMEOUT) )
    {
      UserData.Ptr = (unsigned __int64)&v24;
      *(_QWORD *)&UserData.Size = 4LL;
      v15 = &v25;
      v16 = 4LL;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_COMMAND_TIMEOUT, 0LL, 2u, &UserData);
    }
  }
}
