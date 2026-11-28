/*
 * XREFs of PciConstructUsb4PowerDependency @ 0x1400564A4
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciReserveUsb4PowerDependency @ 0x1400581A8 (PciReserveUsb4PowerDependency.c)
 */

__int64 __fastcall PciConstructUsb4PowerDependency(PVOID Context)
{
  unsigned int v2; // ecx

  v2 = 0;
  if ( (*((_QWORD *)Context + 211) & 0x400000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 880LL),
        3u,
        2u,
        0x17u,
        (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        *((_DWORD *)Context + 9) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 9) >> 5);
    return 3222536195LL;
  }
  else
  {
    if ( *((_BYTE *)Context + 45) == 6 && (*((_BYTE *)Context + 46) == 4 || *((_BYTE *)Context + 46) == 3) )
      v2 = PciReserveUsb4PowerDependency(Context);
    _InterlockedOr64((volatile signed __int64 *)Context + 211, 0x400000000000uLL);
    return v2;
  }
}
