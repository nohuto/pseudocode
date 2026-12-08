/*
 * XREFs of DpiGdoSetupGdiParameters
 * Callers:
 *     DpiGdoCreateGdiObjects
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DpiAppendStringToString
 *     DpiCopyUnicodeString
 *     DpiGdoCreateServiceEntry
 */

__int64 __fastcall DpiGdoSetupGdiParameters(PDEVICE_OBJECT a1, UNICODE_STRING *a2, unsigned int a3)
{
  unsigned __int16 *DeviceExtension; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int appended; // eax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v21; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING Destination; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING Source; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  PVOID ValueData[2]; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES v30; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[4]; // [rsp+110h] [rbp+10h] BYREF
  int v32; // [rsp+118h] [rbp+18h]
  __int16 v33; // [rsp+11Ch] [rbp+1Ch]

  DeviceExtension = (unsigned __int16 *)a1->DeviceExtension;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = 0LL;
  *(_QWORD *)SourceString = 0LL;
  v32 = 0;
  Source = 0LL;
  v33 = 0;
  v21 = 0LL;
  DestinationString = 0LL;
  Disposition = 0;
  *(_OWORD *)ValueData = 0LL;
  Handle = 0LL;
  Destination = 0LL;
  memset(&v30, 0, sizeof(v30));
  v6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( *(_BYTE *)(v6 + 2847) )
  {
    LODWORD(v7) = 0;
    goto LABEL_40;
  }
  if ( *(_BYTE *)(v6 + 480) )
  {
    appended = DpiCopyUnicodeString(&Source, (PCUNICODE_STRING)(*(_QWORD *)(v6 + 40) + 40LL));
  }
  else
  {
    if ( ((*(_QWORD *)(*(_QWORD *)(v6 + 24) + 64LL) + 4904LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 64LL) + 4912LL) >> 64)) == 0 )
    {
      LODWORD(v7) = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 1827;
      goto LABEL_38;
    }
    appended = DpiAppendStringToString(
                 L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Video\\",
                 *(unsigned __int16 **)(((*(_QWORD *)(*(_QWORD *)(v6 + 24) + 64LL) + 4904LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 64LL) + 4912LL) >> 64))
                                      + 8),
                 &Source);
  }
  LODWORD(v7) = appended;
  if ( appended >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &Source;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwCreateKey(&KeyHandle, 0xCu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    LODWORD(v7) = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 1867;
      goto LABEL_38;
    }
    LODWORD(v7) = DpiGdoCreateServiceEntry(*(_QWORD *)(v6 + 40) + 40LL, KeyHandle);
    if ( (int)v7 >= 0 )
    {
      if ( *(_BYTE *)(v6 + 480) )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        goto LABEL_14;
      }
      RtlStringCbPrintfW(SourceString, 0xEuLL, (size_t *)L"\\%04d", a3);
      RtlInitUnicodeString(&DestinationString, &SourceString[1]);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwOpenKey(&v21, KEY_ALL_ACCESS, &ObjectAttributes) >= 0 )
      {
        v11 = ZwDeleteKey(v21);
        if ( v11 < 0 )
        {
          WdLogSingleEntry1(3LL, v11);
          WdLogGlobalForLineNumber = 1933;
        }
      }
      v12 = ZwCreateKey(&v21, KEY_CREATE_LINK, &ObjectAttributes, 0, 0LL, 3u, &Disposition);
      LODWORD(v7) = v12;
      if ( v12 < 0 )
      {
        if ( v12 != STATUS_OBJECT_NAME_COLLISION )
        {
          WdLogSingleEntry1(2LL, v12);
          WdLogGlobalForLineNumber = 1956;
          goto LABEL_38;
        }
LABEL_14:
        LODWORD(v7) = DpiAppendStringToString(Source.Buffer, SourceString, (PUNICODE_STRING)ValueData);
        if ( (int)v7 >= 0 )
        {
          v10 = RtlWriteRegistryValue(4u, L"VIDEO", a2->Buffer, 1u, ValueData[1], WORD1(ValueData[0]));
          v7 = v10;
          if ( v10 >= 0 )
          {
            Destination.MaximumLength = Source.Length + 52;
            Destination.Buffer = (wchar_t *)ExAllocatePool2(
                                              POOL_FLAG_PAGED,
                                              (unsigned __int16)(Source.Length + 52),
                                              'trpD');
            if ( Destination.Buffer )
            {
              v14 = RtlAppendUnicodeStringToString(&Destination, &Source);
              LODWORD(v7) = v14;
              if ( v14 >= 0 )
              {
                v15 = RtlAppendUnicodeToString(&Destination, SourceString);
                LODWORD(v7) = v15;
                if ( v15 >= 0 )
                {
                  v16 = RtlAppendUnicodeToString(&Destination, L"\\VolatileSettings");
                  LODWORD(v7) = v16;
                  if ( v16 >= 0 )
                  {
                    v30.ObjectName = &Destination;
                    v30.Length = 48;
                    v30.RootDirectory = 0LL;
                    *(_OWORD *)&v30.SecurityDescriptor = 0LL;
                    v30.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    v17 = ZwCreateKey(&Handle, 0xC0000000, &v30, 0, 0LL, 1u, 0LL);
                    LODWORD(v7) = v17;
                    if ( v17 >= 0 )
                    {
                      v18 = RtlWriteRegistryValue(
                              0,
                              Destination.Buffer,
                              L"{5b45201d-f2f2-4f3b-85bb-30ff1f953599}",
                              3u,
                              *((PVOID *)DeviceExtension + 21),
                              DeviceExtension[80]);
                      LODWORD(v7) = v18;
                      if ( v18 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v18);
                        WdLogGlobalForLineNumber = 2156;
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v17);
                      WdLogGlobalForLineNumber = 2135;
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v16);
                    WdLogGlobalForLineNumber = 2107;
                  }
                }
                else
                {
                  WdLogSingleEntry1(2LL, v15);
                  WdLogGlobalForLineNumber = 2090;
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, v14);
                WdLogGlobalForLineNumber = 2073;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, v7);
              WdLogGlobalForLineNumber = 2056;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 2027;
          }
        }
        goto LABEL_38;
      }
      if ( Disposition != 1 )
      {
        goto LABEL_14;
      }
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"SymbolicLinkValue");
      v13 = ZwSetValueKey(v21, &ValueName, 0, 6u, *(PVOID *)(v6 + 536), *(unsigned __int16 *)(v6 + 528));
      LODWORD(v7) = v13;
      if ( v13 >= 0 )
      {
        goto LABEL_14;
      }
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 1986;
    }
  }
LABEL_38:
  if ( Handle )
  {
    ZwClose(Handle);
  }
LABEL_40:
  RtlFreeUnicodeString(&Destination);
  RtlFreeUnicodeString((PUNICODE_STRING)ValueData);
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  RtlFreeUnicodeString(&Source);
  return (unsigned int)v7;
}
