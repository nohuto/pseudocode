/*
 * XREFs of IopReadDumpRegistry
 * Callers:
 *     IoConfigureCrashDump
 *     IopInitializeCrashDump
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     ObCloseHandle
 */

int __fastcall IopReadDumpRegistry(__int64 a1, _DWORD *a2)
{
  int result; // eax
  PVOID v4; // rcx
  UNICODE_STRING v5; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+50h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF

  Handle = 0LL;
  P = 0LL;
  v5.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  *(_QWORD *)&v5.Length = 8388734LL;
  result = IopOpenRegistryKey(&Handle, 0LL, &v5, 0x20019u, 0);
  if ( result >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"AutoReboot", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        IopAutoReboot = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
    if ( a2 && IopGetRegistryValue(Handle, L"CrashDumpEnabled", 0, &P) >= 0 )
    {
      v4 = P;
      if ( *((_DWORD *)P + 3) )
      {
        *a2 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(v4, 0);
    }
    if ( IopGetRegistryValue(Handle, L"MinRemoveAllocSize", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        MinRemoveAllocSize = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
    if ( IopGetRegistryValue(Handle, L"UseRemovePagesArray", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        UseRemovePagesArray = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
    if ( IopGetRegistryValue(Handle, L"PartialDumpControl", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        PartialDumpControl = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
    return ObCloseHandle(Handle, 0);
  }
  return result;
}
