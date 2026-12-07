/*
 * XREFs of Controller_SetDeviceDescription
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_DriverInstalledDueToCompatibleIdMatch
 *     RootHub_GetHighestUsbVersionSupported
 *     RtlStringCbPrintfW
 *     RtlUnalignedStringCbLengthW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_SetDeviceDescription(__int64 a1)
{
  BYTE *v2; // r13
  __int16 HighestUsbVersionSupported; // ax
  unsigned __int8 v4; // bl
  unsigned int i; // edx
  char *v6; // rcx
  unsigned int j; // r14d
  char **v8; // rdi
  USHORT v9; // r9
  size_t v10; // rdx
  size_t v11; // rdx
  BYTE *Text; // r12
  size_t v13; // rax
  rsize_t v14; // r14
  size_t v15; // rdi
  wchar_t *Pool2; // rax
  __int64 v17; // rax
  PVOID v18; // r12
  USHORT v19; // r9
  BYTE *v20; // rbx
  size_t v21; // rdx
  wchar_t *v22; // rax
  _DEVICE_OBJECT *v23; // rax
  NTSTATUS v24; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+28h] [rbp-89h]
  ULONG Size[2]; // [rsp+30h] [rbp-81h]
  PVOID Data; // [rsp+38h] [rbp-79h]
  int v28; // [rsp+40h] [rbp-71h]
  int v29; // [rsp+48h] [rbp-69h]
  int v30; // [rsp+50h] [rbp-61h]
  int v31; // [rsp+58h] [rbp-59h]
  BYTE *P; // [rsp+68h] [rbp-49h]
  unsigned __int8 v33; // [rsp+71h] [rbp-40h]
  size_t pcbLength; // [rsp+78h] [rbp-39h] BYREF
  size_t v35; // [rsp+80h] [rbp-31h] BYREF
  PMESSAGE_RESOURCE_ENTRY v36; // [rsp+88h] [rbp-29h] BYREF
  PMESSAGE_RESOURCE_ENTRY v37; // [rsp+90h] [rbp-21h] BYREF
  rsize_t MaxCount; // [rsp+98h] [rbp-19h]
  _OWORD v39[3]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+1Fh]
  int v41; // [rsp+D8h] [rbp+27h]

  v36 = 0LL;
  v39[0] = *(_OWORD *)L"@System32\\drivers\\usbxhci.sys";
  v37 = 0LL;
  v2 = 0LL;
  v41 = *(_DWORD *)L"s";
  v39[1] = *(_OWORD *)L"2\\drivers\\usbxhci.sys";
  v35 = 0LL;
  v39[2] = *(_OWORD *)L"s\\usbxhci.sys";
  v40 = *(_QWORD *)L"i.sys";
  if ( !Controller_DriverInstalledDueToCompatibleIdMatch(a1) )
  {
    return;
  }
  HighestUsbVersionSupported = RootHub_GetHighestUsbVersionSupported(*(_QWORD *)(a1 + 152));
  v4 = HighestUsbVersionSupported;
  v33 = HIBYTE(HighestUsbVersionSupported);
  if ( *(_DWORD *)(a1 + 644) == 1 )
  {
    for ( i = 0; i < 0xB; ++i )
    {
      v6 = (char *)&PciVendorIdTable + 16 * i;
      if ( *(_WORD *)v6 == *(_WORD *)(a1 + 648) )
      {
        v35 = *((_QWORD *)v6 + 1);
        break;
      }
    }
  }
  else
  {
    for ( j = 0; j < 5; ++j )
    {
      v8 = &(&AcpiVendorIdTable)[2 * j];
      if ( !_stricmp(*v8, (const char *)(a1 + 704)) )
      {
        v35 = (size_t)v8[1];
        break;
      }
    }
  }
  if ( RtlFindMessage(g_UsbXhciDriverObject->DriverStart, 0xBu, 0, 0x40010001u, &v36) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 177;
LABEL_16:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v9, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      return;
    }
    return;
  }
  v10 = v36->Length - 4LL;
  pcbLength = v10;
  if ( v10 <= 0xFFFFFFFE )
  {
    if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v36->Text, v10, &pcbLength) < 0 )
    {
      return;
    }
    v11 = pcbLength;
    Text = v36->Text;
    P = v36->Text;
    if ( pcbLength >= 4 )
    {
      v13 = pcbLength >> 1;
      if ( *(_WORD *)&Text[2 * (pcbLength >> 1) - 2] == 10 )
      {
        v14 = v13 - 2;
        if ( *(_WORD *)&Text[2 * v13 - 4] == 13 )
        {
          v15 = pcbLength - 2;
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, pcbLength - 2, 'ICHX');
          P = (BYTE *)Pool2;
          if ( !Pool2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v9 = 179;
              goto LABEL_16;
            }
            return;
          }
          wcsncpy_s(Pool2, v15 >> 1, (const wchar_t *)v36->Text, v14);
          v11 = pcbLength;
        }
      }
    }
    if ( v35 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *(_WORD *)(v35 + 2 * v17) );
      pcbLength = v11 + 112 + 2 * v17;
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, 'ICHX');
      if ( !v18 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_35:
          v20 = P;
LABEL_36:
          if ( v20 )
          {
            ExFreePoolWithTag(v20, 'ICHX');
          }
          return;
        }
        v19 = 180;
LABEL_34:
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v19, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        goto LABEL_35;
      }
      v31 = *(unsigned __int8 *)(a1 + 721);
      v30 = *(unsigned __int8 *)(a1 + 720);
      v29 = v33;
      v28 = v4;
      Data = (PVOID)v35;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xB5u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      if ( RtlFindMessage(g_UsbXhciDriverObject->DriverStart, 0xBu, 0, 0x40010002u, &v37) < 0 )
      {
        goto LABEL_35;
      }
      v21 = v37->Length - 4LL;
      v35 = v21;
      if ( v21 > 0xFFFFFFFE )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_35;
        }
        v19 = 182;
        goto LABEL_34;
      }
      if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v37->Text, v21, &v35) < 0 )
      {
        goto LABEL_35;
      }
      pcbLength += 108 + v35;
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, 'ICHX');
      if ( !v18 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_35;
        }
        v19 = 183;
        goto LABEL_34;
      }
      v2 = v37->Text;
      if ( v35 >= 4 && *(_WORD *)&v2[2 * (v35 >> 1) - 2] == 10 )
      {
        MaxCount = (v35 >> 1) - 2;
        if ( *(_WORD *)&v2[2 * MaxCount] == 13 )
        {
          v35 -= 2LL;
          v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v35, 'ICHX');
          v2 = (BYTE *)v22;
          if ( !v22 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(a1 + 72),
                2u,
                4u,
                0xB8u,
                (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
            }
            v20 = P;
            goto LABEL_57;
          }
          wcsncpy_s(v22, v35 >> 1, (const wchar_t *)v37->Text, MaxCount);
        }
      }
      v31 = *(unsigned __int8 *)(a1 + 721);
      v30 = *(unsigned __int8 *)(a1 + 720);
      v29 = v33;
      v28 = v4;
      Data = v2;
    }
    v20 = P;
    LODWORD(MessageResourceEntry) = 1073807361;
    if ( RtlStringCbPrintfW(
           (NTSTRSAFE_PWSTR)v18,
           pcbLength,
           L"%s,#%d;%s;(%s,%X.%X,%X.%X)",
           v39,
           MessageResourceEntry,
           P,
           Data,
           v28,
           v29,
           v30,
           v31) >= 0
      && RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v18, pcbLength, &pcbLength) >= 0 )
    {
      v23 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
                                WdfDriverGlobals,
                                *(_QWORD *)a1);
      v24 = IoSetDevicePropertyData(v23, &DEVPKEY_Device_FriendlyName, 0, 1u, 0x19u, pcbLength + 2, v18);
      if ( v24 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Size[0] = v24;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          3u,
          4u,
          0xB9u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)Size);
      }
    }
LABEL_57:
    ExFreePoolWithTag(v18, 'ICHX');
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'ICHX');
    }
    goto LABEL_36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 178;
    goto LABEL_16;
  }
}
