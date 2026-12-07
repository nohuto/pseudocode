/*
 * XREFs of PipServiceInstanceToDeviceInstance
 * Callers:
 *     PnpDriverLoadingFailed
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     PipOpenServiceEnumKeys
 *     PnpConcatenateUnicodeStrings
 *     PnpRegSzToString
 *     RtlStringCbPrintfW
 *     ZwClose
 */

NTSTATUS __fastcall PipServiceInstanceToDeviceInstance(
        void *a1,
        UNICODE_STRING *a2,
        unsigned int a3,
        UNICODE_STRING *a4)
{
  NTSTATUS result; // eax
  NTSTATUS RegistryValue; // ebx
  _WORD *v8; // rdi
  unsigned int v9; // edx
  _WORD *v10; // rcx
  PVOID P; // [rsp+30h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-40h] BYREF
  wchar_t pszDest[20]; // [rsp+50h] [rbp-30h] BYREF

  P = 0LL;
  Handle = 0LL;
  SourceString = 0LL;
  if ( a1 )
  {
    *(_DWORD *)&SourceString.Length = 655368;
    SourceString.Buffer = L"Enum";
    result = IopOpenRegistryKeyEx(&Handle, a1, &SourceString, 0x20019u);
  }
  else
  {
    result = PipOpenServiceEnumKeys(a2, 0x20019u, 0LL, &Handle, 0);
  }
  if ( result >= 0 )
  {
    RtlStringCbPrintfW(pszDest, 0x28uLL, L"%u", a3);
    RegistryValue = IopGetRegistryValue(Handle, pszDest, 100, &P);
    ZwClose(Handle);
    if ( RegistryValue >= 0 )
    {
      v8 = P;
      if ( *((_DWORD *)P + 1) == 1 )
      {
        v9 = *((_DWORD *)P + 3);
        v10 = (char *)P + *((unsigned int *)P + 2);
        LODWORD(P) = 0;
        PnpRegSzToString(v10, v9, (int *)&P);
        SourceString.Length = (unsigned __int16)P;
        SourceString.MaximumLength = v8[6];
        SourceString.Buffer = (_WORD *)((char *)v8 + *((unsigned int *)v8 + 2));
        if ( !(_WORD)P )
        {
          RegistryValue = STATUS_OBJECT_PATH_NOT_FOUND;
        }
        if ( RegistryValue >= 0 )
        {
          if ( a4 )
          {
            RegistryValue = PnpConcatenateUnicodeStrings(a4, &SourceString);
          }
        }
      }
      else
      {
        RegistryValue = STATUS_INVALID_PLUGPLAY_DEVICE_PATH;
      }
      ExFreePoolWithTag(v8, 0);
    }
    return RegistryValue;
  }
  return result;
}
