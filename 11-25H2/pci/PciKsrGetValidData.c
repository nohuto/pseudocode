/*
 * XREFs of PciKsrGetValidData @ 0x140012FA0
 * Callers:
 *     PciType1_GetResources @ 0x140012AC0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140012E30 (PciType0_GetResources.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciBuildCurrentResourceList @ 0x14007D964 (PciBuildCurrentResourceList.c)
 *     PciDeviceHasBootConfiguration @ 0x14007FB24 (PciDeviceHasBootConfiguration.c)
 *     PciPopulateBarRequirements @ 0x14007FCF0 (PciPopulateBarRequirements.c)
 *     PciGenericRequirementsAllowed @ 0x14007FEEC (PciGenericRequirementsAllowed.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDDDDDDDDDD @ 0x14000BCD0 (WPP_RECORDER_SF_DDDDDDDDDDDDD.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciKsrFindDataByBusAndSlot @ 0x14002DEC4 (PciKsrFindDataByBusAndSlot.c)
 *     PciKsrIsSameDevice @ 0x14002E40C (PciKsrIsSameDevice.c)
 */

char __fastcall PciKsrGetValidData(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _BYTE *v4; // rbp
  _DWORD *v5; // r15
  __int64 DataByBusAndSlot; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edx
  __int64 v13; // [rsp+20h] [rbp-88h]

  v4 = (_BYTE *)(a1 + 36);
  v5 = (_DWORD *)(a1 + 32);
  if ( !PciKsrData
    || (DataByBusAndSlot = PciKsrFindDataByBusAndSlot(
                             (unsigned int)*v5,
                             a1 + 36,
                             PciKsrData,
                             (unsigned int)PciKsrDataCount)) == 0
    || !(unsigned __int8)PciKsrIsSameDevice(a1, DataByBusAndSlot, v10, DataByBusAndSlot) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDDDDDDDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(unsigned __int8 *)(a1 + 45),
        *(unsigned __int8 *)(a1 + 47),
        *(unsigned __int16 *)(a1 + 50),
        v13);
    return 0;
  }
  if ( (*(_BYTE *)(v11 + 10) & 1) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v12 = *(unsigned __int16 *)(a1 + 40);
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        v12,
        9,
        14,
        (__int64)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
        *v5,
        *v4 & 0x1F,
        (unsigned __int8)*(_DWORD *)v4 >> 5,
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42));
    }
    return 0;
  }
  if ( a2 )
    *a2 = v11;
  if ( a3 )
    *a3 = PciKsrRevision;
  return 1;
}
