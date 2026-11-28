/*
 * XREFs of Usb4NhiDriverNotificationCallback @ 0x140055280
 * Callers:
 *     <none>
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140024C60 (RtlUnicodeStringPrintf.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     Usb4AddPoFxRelation @ 0x140054F14 (Usb4AddPoFxRelation.c)
 *     PciGetUsb4NhiNameFromReferenceString @ 0x14006780C (PciGetUsb4NhiNameFromReferenceString.c)
 */

NTSTATUS __fastcall Usb4NhiDriverNotificationCallback(_QWORD *a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int16 *v7; // rbx
  int Usb4NhiNameFromReferenceString; // edi
  __int64 Pool2; // rdx
  __int16 v10; // ax
  _BYTE Source2[512]; // [rsp+30h] [rbp-228h] BYREF

  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 32), 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)((char *)a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
    v7 = (unsigned __int16 *)a1[5];
    if ( !v6 )
      v6 = *(_QWORD *)((char *)a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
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
                                           *(unsigned int *)(a2 + 1296),
                                           a1[5],
                                           v5,
                                           Source2);
        if ( Usb4NhiNameFromReferenceString < 0 )
          goto LABEL_15;
        if ( RtlCompareMemory(*(const void **)(a2 + 1288), Source2, *(unsigned __int16 *)(a2 + 1280)) == *(unsigned __int16 *)(a2 + 1280) )
        {
          Pool2 = ExAllocatePool2(256LL, *v7 + 42LL, 1114202960LL);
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
            Usb4NhiNameFromReferenceString = Usb4AddPoFxRelation((char *)a2);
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
