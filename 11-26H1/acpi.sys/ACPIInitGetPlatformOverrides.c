/*
 * XREFs of ACPIInitGetPlatformOverrides
 * Callers:
 *     DriverEntry
 * Callees:
 *     ACPIIsSystemStartOptionPresent
 *     OSCloseHandle
 *     OSGetRegistryValue
 *     OSOpenHandle
 */

__int64 ACPIInitGetPlatformOverrides()
{
  void *v0; // rbx
  void *v1; // rdi
  NTSTATUS v2; // eax
  unsigned int v3; // eax
  NTSTATUS v4; // eax
  unsigned int v5; // eax
  NTSTATUS v6; // eax
  wchar_t *v7; // r14
  unsigned int v8; // esi
  unsigned __int64 v9; // rax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+38h] BYREF
  _DWORD *v13; // [rsp+78h] [rbp+40h] BYREF
  HANDLE v14; // [rsp+80h] [rbp+48h] BYREF
  _DWORD *v15; // [rsp+88h] [rbp+50h] BYREF

  v0 = 0LL;
  v14 = 0LL;
  v1 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  KeyHandle = 0LL;
  P[0] = 0LL;
  if ( (int)OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ACPI", 0LL, &KeyHandle) >= 0 )
  {
    v2 = OSGetRegistryValue(KeyHandle, L"TADOverrides", &v15);
    v1 = v15;
    if ( v2 >= 0 )
    {
      v3 = v15[1];
      if ( v3 )
      {
        if ( *v15 == 4 && v3 >= 4 && (v15[2] & 1) != 0 )
        {
          AcpiOverrideAttributes |= 0x10000000u;
        }
      }
    }
    v4 = OSGetRegistryValue(KeyHandle, L"PrmSupportOptOut", &v13);
    v0 = v13;
    if ( v4 >= 0 )
    {
      v5 = v13[1];
      if ( v5 )
      {
        if ( *v13 == 4 && v5 >= 4 && v13[2] )
        {
          AcpiOverrideAttributes |= 0x8000000u;
        }
      }
    }
  }
  OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Control", 0LL, &v14);
  v6 = OSGetRegistryValue(v14, L"SystemStartOptions", P);
  v7 = (wchar_t *)P[0];
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = *((unsigned int *)P[0] + 1);
    if ( (_DWORD)v9 )
    {
      if ( *(_DWORD *)P[0] == 1 && (unsigned int)v9 >= 2 )
      {
        *((_WORD *)P[0] + (v9 >> 1) + 3) = 0;
        if ( wcsstr(v7 + 4, L"PCIEXPRESSPOLICY=FORCEDISABLE") )
        {
          AcpiOverrideAttributes |= 0x2000u;
        }
        if ( wcsstr(v7 + 4, L"SBOSCEVALPOLICY=FORCEDISABLE") )
        {
          AcpiOverrideAttributes |= 0x4000u;
        }
        if ( ACPIIsSystemStartOptionPresent(v7 + 4) )
        {
          AcpiOverrideAttributes |= 0x10000u;
        }
        if ( (AcpiOverrideAttributes & 0x10000) == 0 )
        {
          AcpiOverrideAttributes &= ~0x40000u;
        }
      }
      else
      {
        v8 = -1073741788;
      }
    }
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  if ( v14 )
  {
    OSCloseHandle(v14);
  }
  if ( KeyHandle )
  {
    OSCloseHandle(KeyHandle);
  }
  return v8;
}
