/*
 * XREFs of ACPIRegReadAMLRegistryEntry
 * Callers:
 *     ACPILoadProcessDSDT
 *     ACPILoadProcessRSDT
 *     ACPIMapNamedTable
 * Callees:
 *     ACPIRegLocalCopyString
 *     ACPIRegReadEntireAcpiTable
 *     OSOpenHandle
 *     OSOpenLargestSubkey
 *     OSReadRegValue
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_s
 */

bool __fastcall ACPIRegReadAMLRegistryEntry(const void **a1, char a2)
{
  _DWORD *v2; // r15
  void *v3; // rbx
  bool v4; // di
  char *Pool2; // rax
  char *v7; // rsi
  char *v9; // rax
  char *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int MessageGuid; // [rsp+20h] [rbp-20h]
  char v17[8]; // [rsp+28h] [rbp-18h]
  int v18; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+48h] BYREF
  void *v20; // [rsp+90h] [rbp+50h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+58h] BYREF

  LOBYTE(v19) = a2;
  v2 = *a1;
  v3 = 0LL;
  Handle = 0LL;
  v4 = 0;
  v18 = 0;
  v20 = 0LL;
  if ( (AcpiOverrideAttributes & 0x10000) == 0 )
  {
    return 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x59uLL, 'SpcA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  qmemcpy(Pool2, "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters\\", 68);
  v9 = ACPIRegLocalCopyString(Pool2 + 68, (__int64)v2, 4u);
  *v9 = 92;
  v10 = ACPIRegLocalCopyString(v9 + 1, (__int64)v2 + 10, 6u);
  *v10 = 92;
  *ACPIRegLocalCopyString(v10 + 1, (__int64)(v2 + 4), 8u) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_s(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      v7);
  }
  v11 = OSOpenHandle(v7, 0LL, &Handle);
  if ( v11 >= 0 )
  {
    v12 = OSOpenLargestSubkey(Handle, &v20, v2[6]);
    if ( v12 >= 0 )
    {
      v3 = v20;
      v19 = 4;
      if ( (int)OSReadRegValue("Action", v20, &v18, &v19) >= 0 && v19 == 4 )
      {
        if ( v18 )
        {
          if ( (unsigned int)(v18 - 1) >= 2 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v17 = v18;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xBu,
              0x22u,
              (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
              *(_QWORD *)v17);
          }
        }
        else
        {
          v4 = (int)ACPIRegReadEntireAcpiTable(v3, a1) >= 0;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ld(WPP_GLOBAL_Control->AutoLogContext, v13, v14, v15, MessageGuid);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = v12;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xBu,
          0x20u,
          (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
          *(_QWORD *)v17);
      }
      v3 = v20;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = v11;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x1Fu,
      (LPGUID)&WPP_b53b04e5215c33f856eb87d923c6e01e_Traceguids,
      *(_QWORD *)v17);
  }
  ExFreePoolWithTag(v7, 0);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v3 )
  {
    ZwClose(v3);
  }
  return v4;
}
