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
  __int64 v2; // rcx
  wchar_t *v3; // r13
  __int16 HighestUsbVersionSupported; // ax
  unsigned __int8 v5; // bl
  unsigned int i; // ecx
  unsigned int j; // r14d
  USHORT v8; // r9
  size_t v9; // rdx
  size_t v10; // rcx
  BYTE *Text; // r12
  size_t v12; // rax
  rsize_t v13; // r14
  size_t v14; // rdi
  wchar_t *Pool2; // rax
  BYTE *v16; // r12
  __int64 v17; // rax
  PVOID v18; // r13
  USHORT v19; // r9
  BYTE *v20; // rbx
  size_t v21; // rdx
  wchar_t *v22; // rax
  _DEVICE_OBJECT *v23; // rax
  NTSTATUS v24; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-A9h]
  ULONG Size[2]; // [rsp+28h] [rbp-A1h]
  PVOID Data; // [rsp+30h] [rbp-99h]
  int v28; // [rsp+38h] [rbp-91h]
  int v29; // [rsp+40h] [rbp-89h]
  int v30; // [rsp+48h] [rbp-81h]
  int v31; // [rsp+50h] [rbp-79h]
  BYTE *P; // [rsp+60h] [rbp-69h]
  unsigned __int8 v33; // [rsp+69h] [rbp-60h]
  size_t pcbLength; // [rsp+70h] [rbp-59h] BYREF
  size_t v35; // [rsp+78h] [rbp-51h] BYREF
  PMESSAGE_RESOURCE_ENTRY v36; // [rsp+80h] [rbp-49h] BYREF
  PMESSAGE_RESOURCE_ENTRY v37; // [rsp+88h] [rbp-41h] BYREF
  rsize_t MaxCount; // [rsp+90h] [rbp-39h]
  _OWORD v39[2]; // [rsp+98h] [rbp-31h] BYREF
  _OWORD v40[2]; // [rsp+B8h] [rbp-11h]

  v36 = 0LL;
  v39[0] = *(_OWORD *)L"@System32\\drivers\\usbxhci.sys";
  v37 = 0LL;
  v39[1] = *(_OWORD *)L"2\\drivers\\usbxhci.sys";
  v40[0] = *(_OWORD *)L"s\\usbxhci.sys";
  *(_OWORD *)((char *)v40 + 12) = *(_OWORD *)L"hci.sys";
  if ( !Controller_DriverInstalledDueToCompatibleIdMatch(a1) )
  {
    return;
  }
  v2 = *(_QWORD *)(a1 + 152);
  v3 = 0LL;
  v35 = 0LL;
  HighestUsbVersionSupported = RootHub_GetHighestUsbVersionSupported(v2);
  v5 = HighestUsbVersionSupported;
  v33 = HIBYTE(HighestUsbVersionSupported);
  if ( *(_DWORD *)(a1 + 644) == 1 )
  {
    for ( i = 0; i < 0xB; ++i )
    {
      if ( PciVendorIdTable[8 * i] == *(_WORD *)(a1 + 648) )
      {
        v3 = (&off_140070448)[2 * i];
        goto LABEL_13;
      }
    }
  }
  else
  {
    for ( j = 0; j < 5; ++j )
    {
      if ( !_stricmp((&AcpiVendorIdTable)[2 * j], (const char *)(a1 + 704)) )
      {
        v3 = (&off_1400703F8)[2 * j];
LABEL_13:
        v35 = (size_t)v3;
        break;
      }
    }
  }
  if ( RtlFindMessage(g_UsbXhciDriverObject->DriverStart, 0xBu, 0, 0x40010001u, &v36) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 177;
LABEL_17:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v8, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      return;
    }
    return;
  }
  v9 = v36->Length - 4LL;
  pcbLength = v9;
  if ( v9 <= 0xFFFFFFFE )
  {
    if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v36->Text, v9, &pcbLength) < 0 )
    {
      return;
    }
    v10 = pcbLength;
    Text = v36->Text;
    P = v36->Text;
    if ( pcbLength >= 4 )
    {
      v12 = pcbLength >> 1;
      if ( *(_WORD *)&Text[2 * (pcbLength >> 1) - 2] == 10 )
      {
        v13 = v12 - 2;
        if ( *(_WORD *)&Text[2 * v12 - 4] == 13 )
        {
          v14 = pcbLength - 2;
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, pcbLength - 2, 'ICHX');
          P = (BYTE *)Pool2;
          if ( !Pool2 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v8 = 179;
              goto LABEL_17;
            }
            return;
          }
          wcsncpy_s(Pool2, v14 >> 1, (const wchar_t *)v36->Text, v13);
          v10 = pcbLength;
        }
      }
    }
    v16 = 0LL;
    if ( v3 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v3[v17] );
      pcbLength = v10 + 112 + 2 * v17;
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, 'ICHX');
      if ( !v18 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_36:
          v20 = P;
LABEL_37:
          if ( v20 )
          {
            ExFreePoolWithTag(v20, 'ICHX');
          }
          return;
        }
        v19 = 180;
LABEL_35:
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v19, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        goto LABEL_36;
      }
      v31 = *(unsigned __int8 *)(a1 + 721);
      v30 = *(unsigned __int8 *)(a1 + 720);
      v29 = v33;
      v28 = v5;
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
        goto LABEL_36;
      }
      v21 = v37->Length - 4LL;
      v35 = v21;
      if ( v21 > 0xFFFFFFFE )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_36;
        }
        v19 = 182;
        goto LABEL_35;
      }
      if ( RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v37->Text, v21, &v35) < 0 )
      {
        goto LABEL_36;
      }
      pcbLength += 108 + v35;
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, 'ICHX');
      if ( !v18 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_36;
        }
        v19 = 183;
        goto LABEL_35;
      }
      v16 = v37->Text;
      if ( v35 >= 4 && *(_WORD *)&v16[2 * (v35 >> 1) - 2] == 10 )
      {
        MaxCount = (v35 >> 1) - 2;
        if ( *(_WORD *)&v16[2 * MaxCount] == 13 )
        {
          v35 -= 2LL;
          v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v35, 'ICHX');
          v16 = (BYTE *)v22;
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
            goto LABEL_58;
          }
          wcsncpy_s(v22, v35 >> 1, (const wchar_t *)v37->Text, MaxCount);
        }
      }
      v31 = *(unsigned __int8 *)(a1 + 721);
      v30 = *(unsigned __int8 *)(a1 + 720);
      v29 = v33;
      v28 = v5;
      Data = v16;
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
LABEL_58:
    ExFreePoolWithTag(v18, 'ICHX');
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 'ICHX');
    }
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 178;
    goto LABEL_17;
  }
}
