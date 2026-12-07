/*
 * XREFs of SmpProcessModuleImports
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ApiSetResolveToHost
 *     SmpSaveRegistryValue_U
 */

int __fastcall SmpProcessModuleImports(__int64 a1, const char *a2)
{
  int result; // eax
  WCHAR *v5; // rax
  __int64 v6; // rax
  _UNICODE_STRING *v7; // rdx
  char v8[16]; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING v9; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v10; // [rsp+50h] [rbp-B0h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  char v12; // [rsp+70h] [rbp-90h] BYREF

  v8[0] = 0;
  DestinationString = 0LL;
  v10 = 0LL;
  result = _stricmp(a2, "ntdll.dll");
  if ( result )
  {
    result = _stricmp(a2, "ntdll32.dll");
    if ( result )
    {
      RtlInitAnsiString(&DestinationString, a2);
      *(_QWORD *)&v9.Length = 34209792LL;
      v9.Buffer = (PWCH)&v12;
      result = RtlAnsiStringToUnicodeString(&v9, &DestinationString, 0);
      if ( result >= 0 )
      {
        result = ApiSetResolveToHost(
                   *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 104LL),
                   &v9.Length,
                   *(_QWORD *)a1,
                   v8,
                   (__int64)&v10);
        if ( result >= 0 )
        {
          if ( v8[0] )
          {
            if ( !v10.Length )
            {
              return result;
            }
            v9 = v10;
          }
          v5 = (PWCH)((char *)v9.Buffer + v9.Length - 2);
          if ( v5 < v9.Buffer )
          {
            goto LABEL_13;
          }
          while ( *v5 != 46 )
          {
            if ( --v5 < v9.Buffer )
            {
              goto LABEL_13;
            }
          }
          if ( v5 < v9.Buffer )
          {
LABEL_13:
            v7 = &v9;
          }
          else
          {
            *(&v10.MaximumLength + 2) = 0;
            v6 = v5 - v9.Buffer;
            v7 = &v10;
            v10.Buffer = v9.Buffer;
            *(_DWORD *)&v10.MaximumLength = (unsigned __int16)(2 * v6);
            v10.Length = 2 * v6;
          }
          return SmpSaveRegistryValue_U(*(_UNICODE_STRING ***)(a1 + 8), v7, &v9, 1, 0LL);
        }
      }
    }
  }
  return result;
}
