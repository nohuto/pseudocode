/*
 * XREFs of AcpiDiagTraceThermalZoneRundown
 * Callers:
 *     AcpiDiagTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliBuildObjectPathnameUnicode
 *     AcpiDiagEnumCoolingDevices
 *     AcpiDiagTraceActiveCoolingConstraint
 *     AcpiDiagTracePassiveCoolingConstraint
 */

void __fastcall AcpiDiagTraceThermalZoneRundown(__int64 a1)
{
  __int64 v1; // r14
  _QWORD **v3; // rsi
  _QWORD *i; // rbx
  __int64 v5; // rdx
  _EVENT_DATA_DESCRIPTOR *UserData; // rdi
  _QWORD *v7; // rax
  ULONG v8; // r15d
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned int j; // esi
  _DWORD *v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 v28; // [rsp+34h] [rbp-25h] BYREF
  __int16 v29; // [rsp+38h] [rbp-21h] BYREF
  int v30; // [rsp+3Ch] [rbp-1Dh] BYREF
  int v31; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-11h] BYREF
  _DWORD v33[10]; // [rsp+58h] [rbp-1h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v29 = 0;
  DestinationString = 0LL;
  v28 = 0;
  v3 = (_QWORD **)(v1 + 176);
  v30 = 0;
  v31 = 0;
  for ( i = *(_QWORD **)(v1 + 176); i != v3; i = (_QWORD *)*i )
  {
    v5 = i[5];
    if ( v5 )
    {
      v18 = i[4];
      if ( *((_BYTE *)i + 52) )
      {
        AcpiDiagTracePassiveCoolingConstraint(v18, v5, 1, *((_BYTE *)i + 53));
      }
      else
      {
        AcpiDiagTraceActiveCoolingConstraint(v18, v5, 1, *((_BYTE *)i + 55));
      }
    }
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  UserData = 0LL;
  if ( AcpiDiagHandle )
  {
    if ( EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_THERMAL_ZONE_RUNDOWN) )
    {
      if ( (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), (__int64)&DestinationString, 1) >= 0 )
      {
        v7 = *v3;
        v8 = 30;
        while ( v7 != v3 )
        {
          v7 = (_QWORD *)*v7;
          ++v8;
        }
        Pool2 = (_EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v8, 'TpcA');
        UserData = Pool2;
        if ( Pool2 )
        {
          v28 = DestinationString.Length >> 1;
          *(_QWORD *)&Pool2->Size = 2LL;
          Pool2->Ptr = (unsigned __int64)&v28;
          v27 = 12;
          v20 = 2 * v28;
          Pool2[1].Ptr = (unsigned __int64)DestinationString.Buffer;
          Pool2[1].Size = v20;
          Pool2[1].Reserved = 0;
          Pool2[2].Ptr = v1 + 16;
          *(_QWORD *)&Pool2[2].Size = 4LL;
          Pool2[3].Ptr = v1 + 20;
          *(_QWORD *)&Pool2[3].Size = 4LL;
          Pool2[4].Ptr = v1 + 4;
          *(_QWORD *)&Pool2[4].Size = 4LL;
          Pool2[5].Ptr = v1 + 8;
          *(_QWORD *)&Pool2[5].Size = 4LL;
          Pool2[6].Ptr = v1 + 336;
          *(_QWORD *)&Pool2[6].Size = 4LL;
          Pool2[7].Ptr = v1 + 36;
          *(_QWORD *)&Pool2[7].Size = 40LL;
          Pool2[8].Ptr = v1 + 76;
          *(_QWORD *)&Pool2[8].Size = 4LL;
          Pool2[9].Ptr = v1 + 28;
          *(_QWORD *)&Pool2[9].Size = 4LL;
          Pool2[10].Ptr = v1 + 104;
          *(_QWORD *)&Pool2[10].Size = 4LL;
          Pool2[11].Ptr = (unsigned __int64)&v30;
          *(_QWORD *)&Pool2[11].Size = 4LL;
          v30 = AcpiDiagEnumCoolingDevices(v1, 1, 1, (__int64)Pool2, &v27);
          v21 = v27++;
          UserData[v21].Ptr = (unsigned __int64)&v31;
          *(_QWORD *)&UserData[v21].Size = 4LL;
          v31 = AcpiDiagEnumCoolingDevices(v1, 1, 0, v22, &v27);
          for ( j = 0; j < 0xA; ++j )
          {
            v24 = &v33[j];
            v25 = v27++;
            UserData[v25].Ptr = (unsigned __int64)v24;
            *(_QWORD *)&UserData[v25].Size = 4LL;
            v26 = AcpiDiagEnumCoolingDevices(v1, 0, j, (__int64)UserData, &v27);
            *v24 = v26;
          }
          v9 = v27;
          v10 = v27 + 1;
          UserData[v9].Ptr = v1 + 80;
          *(_QWORD *)&UserData[v9].Size = 4LL;
          v11 = v10;
          UserData[v11].Ptr = v1 + 24;
          *(_QWORD *)&UserData[v11].Size = 4LL;
          v12 = v10 + 1;
          UserData[v12].Ptr = v1 + 332;
          *(_QWORD *)&UserData[v12].Size = 4LL;
          v13 = v10 + 2;
          UserData[v13].Ptr = v1 + 84;
          *(_QWORD *)&UserData[v13].Size = 4LL;
          v14 = v10 + 3;
          v29 = *(_WORD *)(v1 + 304) >> 1;
          UserData[v14].Ptr = (unsigned __int64)&v29;
          *(_QWORD *)&UserData[v14].Size = 2LL;
          v15 = *(unsigned __int16 *)(v1 + 304);
          v16 = v10 + 4;
          UserData[v16].Ptr = *(_QWORD *)(v1 + 312);
          UserData[v16].Size = v15;
          UserData[v16].Reserved = 0;
          v17 = v10 + 5;
          UserData[v17].Ptr = v1 + 88;
          *(_QWORD *)&UserData[v17].Size = 4LL;
          EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_THERMAL_ZONE_RUNDOWN, 0LL, v8, UserData);
        }
      }
    }
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( UserData )
  {
    ExFreePoolWithTag(UserData, 'TpcA');
  }
}
