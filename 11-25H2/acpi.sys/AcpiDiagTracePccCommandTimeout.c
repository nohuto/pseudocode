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
  int v16; // [rsp+58h] [rbp-41h]
  int v17; // [rsp+5Ch] [rbp-3Dh]
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-39h] BYREF
  int *v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+8Ch] [rbp-Dh]
  int *v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+9Ch] [rbp+3h]
  int *v25; // [rsp+A0h] [rbp+7h]
  int v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+ACh] [rbp+13h]
  int v28; // [rsp+100h] [rbp+67h] BYREF
  int v29; // [rsp+108h] [rbp+6Fh] BYREF

  v29 = a4;
  v28 = a3;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > a6
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a6 > 0x861C46800LL )
  {
    if ( (unsigned int)dword_140086930 > 5 && tlgKeywordOn((__int64)&dword_140086930) )
    {
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v11 = v28;
      v19 = &v11;
      v12 = v29 - a5;
      v22 = &v12;
      v25 = &v13;
      v13 = v29;
      v20 = 4;
      v23 = 4;
      v26 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140086930, (unsigned __int8 *)dword_14007CF11, v8, v9, 5u, &v18);
    }
    v10 = v29;
    *a1 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *a2 = v10;
  }
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_COMMAND_TIMEOUT) )
    {
      UserData.Reserved = 0;
      v17 = 0;
      UserData.Ptr = (unsigned __int64)&v28;
      UserData.Size = 4;
      v15 = &v29;
      v16 = 4;
      EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_COMMAND_TIMEOUT, 0LL, 2u, &UserData);
    }
  }
}
