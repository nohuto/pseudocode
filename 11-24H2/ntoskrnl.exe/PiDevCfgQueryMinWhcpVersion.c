/*
 * XREFs of PiDevCfgQueryMinWhcpVersion
 * Callers:
 *     PiDevCfgReadDriverPolicy
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     PiDevCfgParseVersionString
 *     PnpValidateRegistryString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryMinWhcpVersion(HANDLE a1, char a2)
{
  HANDLE v3; // rdi
  const WCHAR *v4; // rdx
  NTSTATUS RegistryValue; // eax
  unsigned int *v6; // rbx
  UNICODE_STRING v8; // [rsp+20h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  PVOID P; // [rsp+68h] [rbp+38h] BYREF

  Handle = 0LL;
  P = 0LL;
  v10 = -1LL;
  v3 = a1;
  v8 = 0LL;
  if ( a1 )
  {
    Handle = a1;
  }
  else
  {
    *(_DWORD *)&v8.Length = 9699474;
    v8.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\PnP\\DriverRestrictions";
    if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v8, 0x20019u) < 0 )
    {
      goto LABEL_13;
    }
    a1 = Handle;
  }
  v4 = L"MinWhcpVersion_Kernel";
  if ( !a2 )
  {
    v4 = L"MinWhcpVersion_NotKernel";
  }
  RegistryValue = IopGetRegistryValue(a1, v4, 0, &P);
  v6 = (unsigned int *)P;
  if ( RegistryValue >= 0
    && PnpValidateRegistryString(P)
    && !PiDevCfgParseVersionString((const wchar_t *)((char *)v6 + v6[2]), 0, &v10) )
  {
    v10 = -1LL;
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
LABEL_13:
  if ( Handle && Handle != v3 )
  {
    ZwClose(Handle);
  }
  return v10;
}
