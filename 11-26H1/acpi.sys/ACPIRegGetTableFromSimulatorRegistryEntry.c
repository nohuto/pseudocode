/*
 * XREFs of ACPIRegGetTableFromSimulatorRegistryEntry
 * Callers:
 *     ACPIMapNamedTable
 * Callees:
 *     ACPIRegLocalCopyString
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     OSOpenHandle
 *     OSOpenLargestSubkey
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_s
 */

bool __fastcall ACPIRegGetTableFromSimulatorRegistryEntry(const void **a1)
{
  void *v1; // rbx
  _DWORD *v3; // rbp
  char *Pool2; // rax
  char *v5; // rdi
  bool v6; // si
  _BYTE *v7; // rax
  _BYTE *v8; // rax
  int v9; // eax
  int v10; // eax
  char v12[8]; // [rsp+28h] [rbp-30h]
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0LL;
  v13 = 0LL;
  Handle = 0LL;
  if ( (AcpiOverrideAttributes & 0x10000) == 0 )
  {
    return 0;
  }
  v3 = *a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6AuLL, 'BpcA');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  qmemcpy(Pool2, "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters\\Simulator\\Tables\\", 85);
  v6 = 0;
  v7 = ACPIRegLocalCopyString((__int64)(Pool2 + 85), (__int64)v3, 4u);
  *v7 = 92;
  v8 = ACPIRegLocalCopyString((__int64)(v7 + 1), (__int64)v3 + 10, 6u);
  *v8 = 92;
  *ACPIRegLocalCopyString((__int64)(v8 + 1), (__int64)(v3 + 4), 8u) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_s(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x25u,
      (GUID *)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      v5);
  }
  v9 = OSOpenHandle(v5, 0LL, &Handle);
  if ( v9 >= 0 )
  {
    v10 = OSOpenLargestSubkey(Handle, &v13, v3[6]);
    if ( v10 >= 0 )
    {
      v1 = v13;
      v6 = (int)ACPIRegReadEntireSimulatorAcpiTable(v13, a1) >= 0;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = v10;
        WPP_RECORDER_SF_L(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x27u,
          (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
          *(_QWORD *)v12);
      }
      v1 = v13;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v9;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x26u,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      *(_QWORD *)v12);
  }
  ExFreePoolWithTag(v5, 0);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v1 )
  {
    ZwClose(v1);
  }
  return v6;
}
