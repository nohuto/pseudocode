/*
 * XREFs of IopIsBitlockerOn
 * Callers:
 *     IopInitDumpCapsuleSupport
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     ObCloseHandle
 *     RtlInitUnicodeString
 */

bool IopIsBitlockerOn()
{
  int v0; // ebx
  UNICODE_STRING v2; // [rsp+30h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  P = 0LL;
  Handle = 0LL;
  v0 = 1;
  v2 = 0LL;
  RtlInitUnicodeString(&v2, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\BitlockerStatus");
  if ( IopOpenRegistryKey(&Handle, 0LL, &v2, 0x20019u, 0) >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"BootStatus", 0, &P) >= 0 )
    {
      if ( *((_DWORD *)P + 3) )
      {
        v0 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
    ObCloseHandle(Handle, 0);
  }
  return v0 == 1;
}
