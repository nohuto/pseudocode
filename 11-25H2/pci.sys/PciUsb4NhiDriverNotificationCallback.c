/*
 * XREFs of PciUsb4NhiDriverNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciGetUsb4NhiNameFromReferenceString
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall PciUsb4NhiDriverNotificationCallback(__int64 a1, __int64 a2)
{
  _IO_REMOVE_LOCK *v2; // r15
  __int64 v5; // r8
  __int64 v7; // rax
  unsigned __int16 *v8; // rsi
  int Usb4NhiNameFromReferenceString; // ebx
  const void *v10; // r14
  PVOID Pool2; // rcx
  __int16 v12; // ax
  ULONG RemlockSize; // [rsp+20h] [rbp-E0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B8h] BYREF
  char v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Source2[512]; // [rsp+150h] [rbp+50h] BYREF

  v2 = (_IO_REMOVE_LOCK *)(a2 + 176);
  DeviceObject = 0LL;
  FileObject = 0LL;
  DestinationString = 0LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, File, 1u, 0x20u) < 0 )
  {
    return 3221225473LL;
  }
  v7 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  v8 = *(unsigned __int16 **)(a1 + 40);
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( v7 )
  {
    goto LABEL_6;
  }
  if ( !v8 )
  {
LABEL_21:
    Usb4NhiNameFromReferenceString = -1073741823;
    goto LABEL_22;
  }
  if ( *v8 >= *(_WORD *)(a2 + 2200) )
  {
    Usb4NhiNameFromReferenceString = PciGetUsb4NhiNameFromReferenceString(
                                       *(_DWORD *)(a2 + 2248),
                                       *(UNICODE_STRING **)(a1 + 40),
                                       v5,
                                       Source2);
    if ( Usb4NhiNameFromReferenceString < 0 )
    {
      goto LABEL_22;
    }
    v10 = *(const void **)(a2 + 2208);
    if ( RtlCompareMemory(v10, Source2, *(unsigned __int16 *)(a2 + 2200)) == *(unsigned __int16 *)(a2 + 2200) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *v8 + 42LL, 'BicP');
      if ( !Pool2 )
      {
        Usb4NhiNameFromReferenceString = -1073741670;
        goto LABEL_22;
      }
      v12 = *v8 + 42;
      *(_OWORD *)(a2 + 2216) = 0LL;
      *(_QWORD *)(a2 + 2224) = Pool2;
      *(_WORD *)(a2 + 2218) = v12;
      RtlUnicodeStringPrintf((PUNICODE_STRING)(a2 + 2216), L"%wsPCI-%p", *((_QWORD *)v8 + 1), *(_QWORD *)(a2 + 128));
      if ( *(_WORD *)(a2 + 2216)
        && IoGetDeviceObjectPointer((PUNICODE_STRING)(a2 + 2216), 1u, &FileObject, &DeviceObject) >= 0
        && DeviceObject )
      {
        *(_QWORD *)&DestinationString.Length = 0x1000000LL;
        DestinationString.Buffer = (wchar_t *)&v17;
        RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v10);
        Usb4NhiNameFromReferenceString = IoResolveDependency((__int64)&DestinationString, (__int64)DeviceObject);
        if ( Usb4NhiNameFromReferenceString < 0
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_S(*(PVOID *)(*(_QWORD *)(a2 + 144) + 880LL), RemlockSize, (__int64)DestinationString.Buffer);
        }
        ObfDereferenceObject(FileObject);
        goto LABEL_22;
      }
      goto LABEL_21;
    }
  }
LABEL_6:
  Usb4NhiNameFromReferenceString = 0;
LABEL_22:
  IoReleaseRemoveLockEx(v2, 0LL, 0x20u);
  return (unsigned int)Usb4NhiNameFromReferenceString;
}
