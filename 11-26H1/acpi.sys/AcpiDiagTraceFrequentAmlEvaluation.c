/*
 * XREFs of AcpiDiagTraceFrequentAmlEvaluation
 * Callers:
 *     AsyncEvalObject
 * Callees:
 *     __security_check_cookie
 */

char __fastcall AcpiDiagTraceFrequentAmlEvaluation(__int64 a1)
{
  __int64 v1; // rax
  ULONG TimeIncrement; // eax
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int16 v8; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  unsigned __int64 *v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  LOBYTE(v1) = 0;
  v9 = 0LL;
  v8 = 0;
  if ( AcpiDiagHandle )
  {
    LOBYTE(v1) = EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_FREQUENT_AML_METHOD);
    if ( (_BYTE)v1 )
    {
      TimeIncrement = KeQueryTimeIncrement();
      v4 = *(_QWORD *)(a1 + 72);
      v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / (unsigned __int64)TimeIncrement / 0x11E1A300;
      v9 = *(_QWORD *)(v4 + 144);
      v10 = *(_QWORD *)(v4 + 152);
      if ( v10 == v5 )
      {
        ++v9;
        *(_DWORD *)(v4 + 148) = HIDWORD(v9);
        LOBYTE(v1) = v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 144LL) = v9;
      }
      else
      {
        v9 = 1LL;
        *(_DWORD *)(v4 + 148) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 144LL) = v9;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 156LL) = HIDWORD(v5);
        v1 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v1 + 152) = v5;
      }
      if ( v9 >= 0x3C )
      {
        v6 = *(_WORD *)(a1 + 440);
        v13 = v6;
        v8 = v6 >> 1;
        UserData.Ptr = (unsigned __int64)&v8;
        v12 = *(_QWORD *)(a1 + 448);
        v15 = &v9;
        *(_QWORD *)&UserData.Size = 2LL;
        v14 = 0;
        v16 = 8LL;
        LOBYTE(v1) = EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_FREQUENT_AML_METHOD, 0LL, 3u, &UserData);
      }
    }
  }
  return v1;
}
