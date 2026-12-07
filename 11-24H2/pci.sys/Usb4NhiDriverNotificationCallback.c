/*
 * XREFs of Usb4NhiDriverNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciGetUsb4NhiNameFromReferenceString
 *     RtlUnicodeStringPrintf
 *     Usb4AddPoFxRelation
 */

NTSTATUS __fastcall Usb4NhiDriverNotificationCallback(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int16 *v7; // rbx
  int Usb4NhiNameFromReferenceString; // edi
  PVOID Pool2; // rdx
  __int16 v10; // ax
  _BYTE Source2[512]; // [rsp+30h] [rbp-228h] BYREF

  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 32), 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
    v7 = *(unsigned __int16 **)(a1 + 40);
    if ( !v6 )
    {
      v6 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
    }
    if ( !v6 && !*(_QWORD *)(a2 + 1344) )
    {
      if ( !v7 )
      {
        Usb4NhiNameFromReferenceString = -1073741823;
        goto LABEL_15;
      }
      if ( *v7 >= *(_WORD *)(a2 + 1280) )
      {
        Usb4NhiNameFromReferenceString = PciGetUsb4NhiNameFromReferenceString(
                                           *(_DWORD *)(a2 + 1296),
                                           *(UNICODE_STRING **)(a1 + 40),
                                           v5,
                                           Source2);
        if ( Usb4NhiNameFromReferenceString < 0 )
        {
          goto LABEL_15;
        }
        if ( RtlCompareMemory(*(const void **)(a2 + 1288), Source2, *(unsigned __int16 *)(a2 + 1280)) == *(unsigned __int16 *)(a2 + 1280) )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *v7 + 42LL, 'BicP');
          if ( Pool2 )
          {
            v10 = *v7 + 42;
            *(_OWORD *)(a2 + 1304) = 0LL;
            *(_QWORD *)(a2 + 1312) = Pool2;
            *(_WORD *)(a2 + 1306) = v10;
            RtlUnicodeStringPrintf(
              (PUNICODE_STRING)(a2 + 1304),
              L"%wsPCI-%p",
              *((_QWORD *)v7 + 1),
              *(_QWORD *)(a2 + 280));
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a2 + 1320), Executive, 0, 0, 0LL);
            Usb4NhiNameFromReferenceString = Usb4AddPoFxRelation(a2);
            KeSetEvent((PRKEVENT)(a2 + 1320), 0, 0);
            KeLeaveCriticalRegion();
          }
          else
          {
            Usb4NhiNameFromReferenceString = -1073741670;
          }
          goto LABEL_15;
        }
      }
    }
    Usb4NhiNameFromReferenceString = 0;
LABEL_15:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 32), 0LL, 0x20u);
    return Usb4NhiNameFromReferenceString;
  }
  return result;
}
