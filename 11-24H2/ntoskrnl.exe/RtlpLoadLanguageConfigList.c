/*
 * XREFs of RtlpLoadLanguageConfigList
 * Callers:
 *     RtlpMuiRegLoadRegistryInfo
 * Callees:
 *     ExFreePoolWithTag
 *     LdrpOpenKey
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpPopulateLanguageConfigList
 */

__int64 __fastcall RtlpLoadLanguageConfigList(int a1, void **a2, __int64 a3)
{
  void *v5; // rsi
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // r8
  NTSTATUS v9; // eax
  void *v10; // rcx
  _QWORD *LanguageConfigList; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  int v14; // [rsp+60h] [rbp+30h] BYREF
  __int16 v15; // [rsp+68h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  LOBYTE(v14) = 0;
  v15 = 0;
  Handle = 0LL;
  v5 = 0LL;
  DestinationString = 0LL;
  if ( a2 && a3 )
  {
    v5 = *a2;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\MUI\\Settings");
    if ( LdrpOpenKey(&DestinationString, 0LL, v6, &Handle) >= 0 )
    {
      v7 = RtlpLoadPolicyLanguageSpec(Handle, a3, &v14, &v15);
      if ( v7 >= 0 )
      {
        goto LABEL_12;
      }
      NtClose(Handle);
      Handle = 0LL;
    }
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\Settings\\LanguageConfiguration");
    v9 = LdrpOpenKey(&DestinationString, 0LL, v8, &Handle);
    if ( v9 >= 0 )
    {
      v7 = RtlpPopulateLanguageConfigList(Handle, a2, a3);
    }
    else
    {
      v7 = 0;
      if ( v9 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v7 = v9;
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
LABEL_12:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v7 >= 0 )
  {
    if ( !*a2 )
    {
      LanguageConfigList = RtlpMuiRegCreateLanguageConfigList(1);
      *a2 = LanguageConfigList;
      if ( !LanguageConfigList )
      {
        v7 = -1073741801;
LABEL_22:
        *a2 = v5;
      }
    }
  }
  else if ( a2 )
  {
    v10 = *a2;
    if ( *a2 != v5 )
    {
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      goto LABEL_22;
    }
  }
  return (unsigned int)v7;
}
