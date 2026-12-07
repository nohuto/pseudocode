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

__int64 __fastcall pIoQueryDeviceDescription(unsigned int **a1, _OWORD *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rdi
  int appended; // ebx
  ULONG *v9; // rsi
  ULONG v10; // esi
  ULONG v11; // r12d
  __int128 v12; // xmm7
  ULONG *v13; // rdi
  ULONG v14; // edi
  ULONG v15; // r15d
  __int128 v16; // xmm6
  __int64 v18; // [rsp+30h] [rbp-D8h]
  __int64 v19; // [rsp+38h] [rbp-D0h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  _QWORD Destination[3]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  UNICODE_STRING String; // [rsp+90h] [rbp-78h] BYREF
  PVOID v27; // [rsp+A0h] [rbp-68h] BYREF
  PVOID P; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v29[2]; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v30; // [rsp+C0h] [rbp-48h]
  PVOID v31[2]; // [rsp+C8h] [rbp-40h] BYREF
  PVOID v32; // [rsp+D8h] [rbp-30h]
  char v33; // [rsp+E0h] [rbp-28h] BYREF

  v5 = a5;
  *(_OWORD *)&Destination[1] = *a2;
  v30 = 0LL;
  v32 = 0LL;
  v25 = a5;
  String.MaximumLength = 28;
  Handle = 0LL;
  String.Buffer = (wchar_t *)&v33;
  KeyHandle = 0LL;
  P = 0LL;
  v27 = 0LL;
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  *(_OWORD *)v29 = 0LL;
  *(_OWORD *)v31 = 0LL;
  appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], CmTypeString[*a1[2]]);
    if ( appended >= 0 )
    {
      v9 = a1[3];
      if ( v9 )
      {
        v10 = *v9;
        v11 = v10 + 1;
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
        v10 = 0;
        v11 = *((_DWORD *)P + 5);
        ExFreePoolWithTag(P, 0);
      }
      v12 = *(_OWORD *)&Destination[1];
      if ( v10 < v11 )
      {
        while ( 1 )
        {
          *(_OWORD *)&Destination[1] = v12;
          String.Length = 26;
          appended = RtlIntegerToUnicodeString(v10, 0xAu, &String);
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
            appended = IopGetRegistryValues(Handle, v29);
            ZwClose(Handle);
            Handle = 0LL;
            if ( appended >= 0 )
            {
              break;
            }
          }
LABEL_46:
          if ( ++v10 >= v11 )
          {
            return (unsigned int)appended;
          }
        }
        if ( !a1[4] )
        {
          LODWORD(v21) = 0;
          LODWORD(v20) = 0;
          LODWORD(v19) = v10;
          LODWORD(v18) = *a1[2];
          appended = guard_dispatch_icall_no_overrides(
                       (__int64)a1[7],
                       &Destination[1],
                       **a1,
                       a4,
                       v5,
                       v18,
                       v19,
                       v29,
                       v20,
                       v21,
                       0LL);
          goto LABEL_39;
        }
        appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], L"\\");
        if ( appended < 0
          || (appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[1], CmTypeString[*a1[4]]), appended < 0) )
        {
LABEL_39:
          if ( v29[0] )
          {
            ExFreePoolWithTag(v29[0], 0);
            v29[0] = 0LL;
          }
          if ( v29[1] )
          {
            ExFreePoolWithTag(v29[1], 0);
            v29[1] = 0LL;
          }
          if ( v30 )
          {
            ExFreePoolWithTag(v30, 0);
            v30 = 0LL;
          }
          if ( appended < 0 )
          {
            return (unsigned int)appended;
          }
          goto LABEL_46;
        }
        v13 = a1[5];
        if ( v13 )
        {
          v14 = *v13;
          v15 = v14 + 1;
        }
        else
        {
          if ( IopOpenRegistryKey(&KeyHandle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0) < 0
            || (appended = IopGetRegistryKeyInformation(KeyHandle, &v27),
                ZwClose(KeyHandle),
                KeyHandle = 0LL,
                appended < 0) )
          {
            appended = 0;
LABEL_38:
            v5 = v25;
            goto LABEL_39;
          }
          v14 = 0;
          v15 = *((_DWORD *)v27 + 5);
          ExFreePoolWithTag(v27, 0);
          v27 = 0LL;
        }
        v16 = *(_OWORD *)&Destination[1];
        while ( v14 < v15 )
        {
          *(_OWORD *)&Destination[1] = v16;
          String.Length = 26;
          appended = RtlIntegerToUnicodeString(v14, 0xAu, &String);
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
          appended = IopOpenRegistryKey(&KeyHandle, 0LL, (UNICODE_STRING *)&Destination[1], 0x20019u, 0);
          if ( appended >= 0 )
          {
            appended = IopGetRegistryValues(KeyHandle, v31);
            ZwClose(KeyHandle);
            KeyHandle = 0LL;
            if ( appended >= 0 )
            {
              LODWORD(v21) = v14;
              LODWORD(v20) = *a1[4];
              LODWORD(v19) = v10;
              LODWORD(v18) = *a1[2];
              appended = guard_dispatch_icall_no_overrides(
                           (__int64)a1[7],
                           &Destination[1],
                           **a1,
                           a4,
                           v25,
                           v18,
                           v19,
                           v29,
                           v20,
                           v21,
                           v31);
              if ( v31[0] )
              {
                ExFreePoolWithTag(v31[0], 0);
                v31[0] = 0LL;
              }
              if ( v31[1] )
              {
                ExFreePoolWithTag(v31[1], 0);
                v31[1] = 0LL;
              }
              if ( v32 )
              {
                ExFreePoolWithTag(v32, 0);
                v32 = 0LL;
              }
              if ( appended < 0 )
              {
                break;
              }
            }
          }
          ++v14;
        }
        goto LABEL_38;
      }
    }
  }
  return (unsigned int)appended;
}
