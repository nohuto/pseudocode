/*
 * XREFs of pIoQueryDeviceDescription
 * Callers:
 *     pIoQueryBusDescription
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValues
 *     IopOpenRegistryKey
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlIntegerToUnicodeString
 *     ZwClose
 */

__int64 __fastcall pIoQueryDeviceDescription(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, void *a5)
{
  int appended; // ebx
  ULONG *v7; // rsi
  ULONG v8; // esi
  ULONG v9; // r12d
  __int128 v10; // xmm7
  ULONG *v11; // rdi
  ULONG v12; // edi
  ULONG v13; // r15d
  __int128 v14; // xmm6
  _QWORD Destination[3]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  HANDLE KeyHandle[2]; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING String; // [rsp+90h] [rbp-78h] BYREF
  PVOID v20; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v22[2]; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v23; // [rsp+C0h] [rbp-48h]
  PVOID v24[2]; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v25; // [rsp+D8h] [rbp-30h]
  char v26; // [rsp+E0h] [rbp-28h] BYREF

  *(_OWORD *)&Destination[1] = *a2;
  v23 = 0LL;
  v25 = 0LL;
  KeyHandle[1] = a5;
  String.MaximumLength = 28;
  Handle = 0LL;
  String.Buffer = (wchar_t *)&v26;
  KeyHandle[0] = 0LL;
  P = 0LL;
  v20 = 0LL;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  *(_OWORD *)v22 = 0LL;
  *(_OWORD *)v24 = 0LL;
  appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], CmTypeString[**(int **)(a1 + 16)]);
    if ( appended >= 0 )
    {
      v7 = *(ULONG **)(a1 + 24);
      if ( v7 )
      {
        v8 = *v7;
        v9 = v8 + 1;
      }
      else
      {
        appended = IopOpenRegistryKey(&Handle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0);
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        appended = IopGetRegistryKeyInformation(Handle, &P);
        ZwClose(Handle);
        Handle = 0LL;
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        v8 = 0;
        v9 = *((_DWORD *)P + 5);
        ExFreePoolWithTag(P, 0);
      }
      v10 = *(_OWORD *)&Destination[1];
      if ( v8 < v9 )
      {
        while ( 1 )
        {
          *(_OWORD *)&Destination[1] = v10;
          String.Length = 26;
          appended = RtlIntegerToUnicodeString(v8, 0xAu, &String);
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)&Destination[1], &String);
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          appended = IopOpenRegistryKey(&Handle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0);
          if ( appended >= 0 )
          {
            appended = IopGetRegistryValues(Handle, v22);
            ZwClose(Handle);
            Handle = 0LL;
            if ( appended >= 0 )
            {
              break;
            }
          }
LABEL_45:
          if ( ++v8 >= v9 )
          {
            return (unsigned int)appended;
          }
        }
        if ( !*(_QWORD *)(a1 + 32) )
        {
          appended = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 56));
          goto LABEL_38;
        }
        appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], CmTypeString[**(int **)(a1 + 32)]);
          if ( appended >= 0 )
          {
            v11 = *(ULONG **)(a1 + 40);
            if ( v11 )
            {
              v12 = *v11;
              v13 = v12 + 1;
            }
            else
            {
              if ( IopOpenRegistryKey(KeyHandle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0) < 0
                || (appended = IopGetRegistryKeyInformation(KeyHandle[0], &v20),
                    ZwClose(KeyHandle[0]),
                    KeyHandle[0] = 0LL,
                    appended < 0) )
              {
                appended = 0;
                goto LABEL_38;
              }
              v12 = 0;
              v13 = *((_DWORD *)v20 + 5);
              ExFreePoolWithTag(v20, 0);
              v20 = 0LL;
            }
            v14 = *(_OWORD *)&Destination[1];
            while ( v12 < v13 )
            {
              *(_OWORD *)&Destination[1] = v14;
              String.Length = 26;
              appended = RtlIntegerToUnicodeString(v12, 0xAu, &String);
              if ( appended < 0 )
              {
                break;
              }
              appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
              if ( appended < 0 )
              {
                break;
              }
              appended = RtlAppendUnicodeStringToString((PUNICODE_STRING)&Destination[1], &String);
              if ( appended < 0 )
              {
                break;
              }
              appended = IopOpenRegistryKey(KeyHandle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0);
              if ( appended >= 0 )
              {
                appended = IopGetRegistryValues(KeyHandle[0], v24);
                ZwClose(KeyHandle[0]);
                KeyHandle[0] = 0LL;
                if ( appended >= 0 )
                {
                  appended = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 56));
                  if ( v24[0] )
                  {
                    ExFreePoolWithTag(v24[0], 0);
                    v24[0] = 0LL;
                  }
                  if ( v24[1] )
                  {
                    ExFreePoolWithTag(v24[1], 0);
                    v24[1] = 0LL;
                  }
                  if ( v25 )
                  {
                    ExFreePoolWithTag(v25, 0);
                    v25 = 0LL;
                  }
                  if ( appended < 0 )
                  {
                    break;
                  }
                }
              }
              ++v12;
            }
          }
        }
LABEL_38:
        if ( v22[0] )
        {
          ExFreePoolWithTag(v22[0], 0);
          v22[0] = 0LL;
        }
        if ( v22[1] )
        {
          ExFreePoolWithTag(v22[1], 0);
          v22[1] = 0LL;
        }
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0);
          v23 = 0LL;
        }
        if ( appended < 0 )
        {
          return (unsigned int)appended;
        }
        goto LABEL_45;
      }
    }
  }
  return (unsigned int)appended;
}
