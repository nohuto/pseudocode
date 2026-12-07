/*
 * XREFs of AcpiParseCpcResourcePriorityRegisterDescriptor
 * Callers:
 *     AcpiParseCpcResourcePriorities
 * Callees:
 *     __security_check_cookie
 *     AcpiParseCore
 *     AcpiTranslateAccessSize
 */

__int64 __fastcall AcpiParseCpcResourcePriorityRegisterDescriptor(__int64 a1, PVOID *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int *v6; // rbx
  unsigned __int8 v8[2]; // [rsp+40h] [rbp-79h] BYREF
  int v9; // [rsp+42h] [rbp-77h]
  const char *v10; // [rsp+48h] [rbp-71h]
  __int64 (__fastcall *v11)(); // [rsp+50h] [rbp-69h]
  char v12; // [rsp+58h] [rbp-61h]
  int v13; // [rsp+5Ah] [rbp-5Fh]
  const char *v14; // [rsp+60h] [rbp-59h]
  __int64 (__fastcall *v15)(); // [rsp+68h] [rbp-51h]
  char v16; // [rsp+70h] [rbp-49h]
  int v17; // [rsp+72h] [rbp-47h]
  const char *v18; // [rsp+78h] [rbp-41h]
  __int64 (__fastcall *v19)(); // [rsp+80h] [rbp-39h]
  char v20; // [rsp+88h] [rbp-31h]
  int v21; // [rsp+8Ah] [rbp-2Fh]
  const char *v22; // [rsp+90h] [rbp-29h]
  __int64 (__fastcall *v23)(); // [rsp+98h] [rbp-21h]
  char v24; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+A2h] [rbp-17h]
  const char *v26; // [rsp+A8h] [rbp-11h]
  __int64 (__fastcall *v27)(); // [rsp+B0h] [rbp-9h]
  char v28; // [rsp+B8h] [rbp-1h]
  int v29; // [rsp+BAh] [rbp+1h]
  const char *v30; // [rsp+C0h] [rbp+7h]
  __int64 (__fastcall *v31)(); // [rsp+C8h] [rbp+Fh]
  char v32; // [rsp+D0h] [rbp+17h]
  int v33; // [rsp+D2h] [rbp+19h]
  const char *v34; // [rsp+D8h] [rbp+1Fh]
  __int64 (__fastcall *v35)(); // [rsp+E0h] [rbp+27h]

  v19 = AcpiParseRegister;
  v23 = AcpiParseRegister;
  v15 = AcpiParseStaticRegister;
  v10 = "ControlledResources";
  v27 = AcpiParseStaticRegister;
  v31 = AcpiParseRegister;
  v11 = AcpiParseULongArray;
  v3 = 4LL;
  v35 = AcpiParseRegister;
  v4 = *(unsigned __int16 *)(a1 + 2);
  v14 = "EnableValue";
  v18 = "EnableValue";
  v8[0] = 0;
  v22 = "Enable";
  v26 = "PriorityCount";
  v30 = "PriorityCount";
  v34 = "Priority";
  v9 = 3;
  v12 = 1;
  v13 = 0x80000;
  v16 = 1;
  v17 = 524290;
  v20 = 2;
  v21 = 2097154;
  v24 = 3;
  v25 = 3670016;
  v28 = 3;
  v29 = 3670018;
  v32 = 4;
  v33 = 5242882;
  if ( (int)AcpiParseCore(v8, 7LL, a1 + 4, v4, (__int64)a2, 104, "_CPC.ResourcePriorityRegisters[]", 1) >= 0 )
  {
    v6 = (unsigned int *)&CpcResourcePrioritiesRegisterTable;
    do
    {
      AcpiTranslateAccessSize((_BYTE *)a2 + *v6);
      v6 += 6;
      --v3;
    }
    while ( v3 );
    return 0;
  }
  else
  {
    v5 = -1072431089;
    if ( *a2 )
    {
      ExFreePoolWithTag(*a2, (ULONG)1919119952);
      *a2 = 0LL;
    }
  }
  return v5;
}
