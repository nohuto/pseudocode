/*
 * XREFs of PciKsrGetValidData
 * Callers:
 *     PciBuildCurrentResourceList
 *     PciDeviceHasBootConfiguration
 *     PciDeviceStartWorker
 *     PciGenericRequirementsAllowed
 *     PciPopulateBarRequirements
 *     PciProcessNewDevice
 *     PciType0_GetResources
 *     PciType1_GetResources
 * Callees:
 *     PciKsrFindDataByBusAndSlot
 *     PciKsrIsSameDevice
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _BYTE *v4; // rbp
  int *v5; // r15
  _DWORD *DataByBusAndSlot; // rax
  __int64 v10; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]

  v4 = (_BYTE *)(a1 + 36);
  v5 = (int *)(a1 + 32);
  if ( !PciKsrData
    || (DataByBusAndSlot = PciKsrFindDataByBusAndSlot(*v5, (int *)(a1 + 36), (__int64)PciKsrData, PciKsrDataCount)) == 0LL
    || !PciKsrIsSameDevice(a1, DataByBusAndSlot) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(unsigned __int8 *)(a1 + 45),
        *(unsigned __int8 *)(a1 + 47),
        *(unsigned __int16 *)(a1 + 50),
        MessageGuid,
        *v5,
        *v4 & 0x1F,
        (unsigned __int8)*(_DWORD *)v4 >> 5,
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42),
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42),
        *(_BYTE *)(a1 + 44),
        *(_WORD *)(a1 + 48));
    }
    return 0;
  }
  if ( (*(_BYTE *)(v10 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        2u,
        9u,
        0xEu,
        (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
        *v5,
        *(_DWORD *)v4 & 0x1F,
        (unsigned __int8)*(_DWORD *)v4 >> 5,
        *(unsigned __int16 *)(a1 + 40),
        *(unsigned __int16 *)(a1 + 42));
    }
    return 0;
  }
  if ( a2 )
  {
    *a2 = v10;
  }
  if ( a3 )
  {
    *a3 = PciKsrRevision;
  }
  return 1;
}
