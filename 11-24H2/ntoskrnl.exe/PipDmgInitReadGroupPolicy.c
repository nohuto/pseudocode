/*
 * XREFs of PipDmgInitReadGroupPolicy
 * Callers:
 *     PipDmgInitPhaseTwo
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     PnpValidateRegistryDword
 *     ZwClose
 */

__int64 PipDmgInitReadGroupPolicy()
{
  unsigned int v0; // ebx
  NTSTATUS RegistryValue; // eax
  unsigned int *v2; // r8
  int v3; // edx
  int v4; // edx
  UNICODE_STRING v6; // [rsp+20h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp+10h] BYREF
  PVOID P; // [rsp+48h] [rbp+18h] BYREF

  *(_DWORD *)(&v6.MaximumLength + 1) = 0;
  P = 0LL;
  Handle = (HANDLE)-1LL;
  v6.Buffer = L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\Windows\\Kernel DMA Protection";
  *(_DWORD *)&v6.Length = 9961622;
  v0 = 0;
  if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v6, 0x20019u) >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle, L"DeviceEnumerationPolicy", 0, &P);
    v2 = (unsigned int *)P;
    if ( RegistryValue >= 0 && PnpValidateRegistryDword((__int64)P) )
    {
      v3 = *(unsigned int *)((char *)v2 + v2[2]);
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v0 = v4 == 1;
        }
        else
        {
          v0 = 2;
        }
      }
      else
      {
        v0 = 3;
      }
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  if ( Handle != (HANDLE)-1LL )
  {
    ZwClose(Handle);
  }
  return v0;
}
