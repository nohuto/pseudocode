/*
 * XREFs of Internal_EnumLanguageGroupLocales @ 0x18013D810
 * Callers:
 *     EnumLanguageGroupLocalesW @ 0x18013D750 (EnumLanguageGroupLocalesW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800814E0 (NlsDispatchAnsiEnumProc.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsValidLanguageGroup @ 0x18013CF20 (IsValidLanguageGroup.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Internal_EnumLanguageGroupLocales(
        __int64 (__fastcall *a1)(PVOID),
        LGRPID a2,
        int a3,
        __int64 a4,
        int a5)
{
  int v9; // edi
  DWORD v10; // ecx
  HANDLE v11; // rbx
  ULONG v12; // r14d
  ULONG i; // edx
  NTSTATUS v14; // eax
  int v15; // eax
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Value; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v19; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[12]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+94h] [rbp-6Ch]
  int v25; // [rsp+98h] [rbp-68h]
  unsigned int v26; // [rsp+9Ch] [rbp-64h]
  int v27; // [rsp+A0h] [rbp-60h]
  WCHAR v28; // [rsp+A4h] [rbp-5Ch]
  WCHAR v29; // [rsp+A6h] [rbp-5Ah]
  WCHAR v30; // [rsp+A8h] [rbp-58h]
  WCHAR v31; // [rsp+AAh] [rbp-56h]
  WCHAR v32; // [rsp+ACh] [rbp-54h]
  WCHAR v33; // [rsp+AEh] [rbp-52h]
  WCHAR v34; // [rsp+B0h] [rbp-50h]
  WCHAR v35; // [rsp+B2h] [rbp-4Eh]

  ResultLength = 0;
  Value = 0;
  v19 = 0;
  DestinationString = 0LL;
  if ( !a1 || (v9 = 2, !IsValidLanguageGroup(a2, 2u)) )
  {
    v10 = 87;
    goto LABEL_39;
  }
  if ( a3 )
  {
    v10 = 1004;
LABEL_39:
    SetLastError_0(v10);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !hLocaleKey )
  {
    Handle = 0LL;
    if ( OpenRegKeyForUser(
           &Handle,
           (WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
           L"\\Nls\\Locale",
           0x20019u,
           1) < 0 )
    {
LABEL_31:
      v10 = 1009;
      goto LABEL_39;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLocaleKey, (signed __int64)Handle, 0LL) )
      NtClose(Handle);
  }
  if ( !hAltSortsKey )
  {
    Handle = 0LL;
    if ( OpenRegKeyForUser(
           &Handle,
           (WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
           L"\\Nls\\Locale\\Alternate Sorts",
           0x20019u,
           1) >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hAltSortsKey, (signed __int64)Handle, 0LL) )
        NtClose(Handle);
    }
  }
  v11 = hLocaleKey;
  while ( v9 > 0 )
  {
    v12 = 0;
    memset_0(KeyValueInformation, 0, 0x214uLL);
    for ( i = 0; ; i = v12 )
    {
      v14 = NtEnumerateValueKey(v11, i, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
      if ( v14 == -2147483622 )
        break;
      if ( v14 < 0 )
        goto LABEL_31;
      if ( v27 == 16
        && ((unsigned __int16)(v28 - 48) <= 9u || (unsigned __int16)((v28 | 0x20) - 97) <= 5u)
        && v24 == 1
        && v26 > 2 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)&KeyValueInformation[v25]);
        if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value) >= 0 && Value == a2 )
        {
          SourceString[0] = v28;
          SourceString[1] = v29;
          SourceString[2] = v30;
          SourceString[3] = v31;
          SourceString[4] = v32;
          SourceString[5] = v33;
          SourceString[6] = v34;
          SourceString[7] = v35;
          SourceString[8] = 0;
          RtlInitUnicodeString(&DestinationString, SourceString);
          if ( RtlUnicodeStringToInteger(&DestinationString, 0x10u, &v19) < 0 )
            goto LABEL_31;
          if ( v19 != 4096 )
          {
            v15 = a5
                ? ((__int64 (__fastcall *)(_QWORD, _QWORD, WCHAR *, __int64))a1)(a2, v19, SourceString, a4)
                : NlsDispatchAnsiEnumProc(*(unsigned int *)gpSysLocHashN, a1, 0, SourceString, 0LL, a2, v19, a4, 2);
            if ( v15 != 1 )
              break;
          }
        }
      }
      ++v12;
      memset_0(KeyValueInformation, 0, 0x214uLL);
    }
    v11 = hAltSortsKey;
    if ( !hAltSortsKey )
      break;
    --v9;
  }
  return 1LL;
}
