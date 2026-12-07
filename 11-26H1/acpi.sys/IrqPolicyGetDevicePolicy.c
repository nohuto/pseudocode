/*
 * XREFs of IrqPolicyGetDevicePolicy
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     __security_check_cookie
 *     IrqPolicyGetSubKey
 *     IrqTraceAffinityPolicy
 *     memset
 *     OSGetRegistryValue
 */

NTSTATUS __fastcall IrqPolicyGetDevicePolicy(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        __int16 *a5,
        __int64 a6)
{
  __int16 v9; // di
  NTSTATUS result; // eax
  __int64 v11; // r12
  __int16 v12; // r14
  __int64 v13; // rbx
  _DWORD *v14; // r8
  __int64 v15; // rdx
  NTSTATUS RegistryValues; // r15d
  unsigned __int16 v17; // r8
  int v18; // ecx
  int v19; // eax
  int *v20; // rcx
  bool v21; // zf
  _BYTE *v22; // rcx
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+50h] [rbp-B0h]
  __int16 *v30; // [rsp+58h] [rbp-A8h]
  int *v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[5]; // [rsp+70h] [rbp-90h] BYREF

  v30 = a5;
  Pdo = a1;
  v32 = a6;
  v31 = a4;
  memset(QueryTable, 0, sizeof(QueryTable));
  v9 = IrqMachinePolicy;
  v26 = (unsigned __int16)IrqMachinePolicy;
  v23 = 0;
  v24 = 0;
  Path = 0LL;
  v25 = 2;
  result = IrqPolicyGetSubKey(a1, L"Affinity Policy", 0, (HANDLE *)&Path);
  if ( result < 0 )
  {
    return result;
  }
  P = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  if ( OSGetRegistryValue((HANDLE)Path, L"AssignmentSetOverride", &P) >= 0 )
  {
    v14 = P;
    switch ( *(_DWORD *)P )
    {
      case 3:
        LODWORD(v15) = *((_DWORD *)P + 1);
        if ( (unsigned int)(v15 - 1) <= 7 )
        {
          do
          {
            v15 = (unsigned int)(v15 - 1);
            v14[1] = v15;
            v13 = *((unsigned __int8 *)v14 + v15 + 8) | (unsigned __int64)(v13 << 8);
          }
          while ( (_DWORD)v15 );
        }
        break;
      case 4:
        v13 = *((unsigned int *)P + 2);
        break;
      case 0xB:
        v13 = *((_QWORD *)P + 1);
        break;
    }
    ExFreePoolWithTag(v14, 0);
  }
  QueryTable[0].DefaultLength = 0;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = L"GroupOverride";
  QueryTable[1].Flags = 288;
  QueryTable[0].EntryContext = &v23;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[0].DefaultData = &v23;
  QueryTable[1].Name = L"DevicePolicy";
  QueryTable[1].EntryContext = &v26;
  QueryTable[1].DefaultData = &v26;
  QueryTable[2].Name = L"DevicePriority";
  QueryTable[2].EntryContext = &v25;
  QueryTable[2].DefaultData = &v25;
  QueryTable[3].Name = L"GroupPolicy";
  QueryTable[3].EntryContext = &v24;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultData = &v24;
  QueryTable[1].DefaultLength = 0;
  QueryTable[2].DefaultLength = 0;
  QueryTable[3].DefaultLength = 0;
  RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
  if ( RegistryValues >= 0 )
  {
    v9 = v26;
    if ( (unsigned __int16)(v26 - 5) <= 1u )
    {
      v9 = 0;
    }
    if ( a2 && (*(_BYTE *)(a2 + 4) & 4) != 0 )
    {
      v17 = *(_WORD *)(a2 + 18);
      v9 = *(_WORD *)(a2 + 16);
      v18 = v17;
      v19 = *(_DWORD *)(a2 + 20);
      v23 = v17;
      v25 = v19;
      if ( v9 != 4 )
      {
        LOWORD(v18) = 0;
        v13 = 0LL;
        v23 = 0;
        v24 = v17 == 0xFFFF;
LABEL_18:
        if ( v9 == 2 )
        {
          IrqTraceAffinityPolicy(Pdo, 2u, 0, 0LL);
          LOWORD(v18) = v23;
LABEL_29:
          v12 = v18;
          v11 = v13;
          RegistryValues = 0;
          goto LABEL_30;
        }
        if ( v9 )
        {
          goto LABEL_29;
        }
LABEL_28:
        v9 = IrqMachinePolicy;
        goto LABEL_29;
      }
      v13 = *(_QWORD *)(a2 + 24);
      if ( v17 == 0xFFFF )
      {
        v18 = 0;
        v23 = 0;
      }
    }
    else
    {
      v18 = v23;
      if ( v9 != 4 )
      {
        goto LABEL_18;
      }
    }
    if ( InitSafeBootMode || v18 == 0xFFFF || !v13 )
    {
      goto LABEL_28;
    }
    v12 = v18;
    v24 = 0;
    v11 = v13;
    IrqTraceAffinityPolicy(Pdo, 4u, v18, v13);
  }
LABEL_30:
  if ( Path )
  {
    ZwClose((HANDLE)Path);
  }
  if ( RegistryValues >= 0 )
  {
    v20 = v31;
    v21 = !v24;
    *v30 = v9;
    *v20 = v25;
    v22 = (_BYTE *)v32;
    *(_OWORD *)a3 = 0LL;
    *(_WORD *)(a3 + 8) = v12;
    *(_QWORD *)a3 = v11;
    *v22 = !v21;
  }
  return RegistryValues;
}
