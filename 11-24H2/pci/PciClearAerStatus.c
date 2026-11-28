/*
 * XREFs of PciClearAerStatus @ 0x140017FAC
 * Callers:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciClearAerStatus(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rbx
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    result = *(_QWORD *)(a1 + 216);
    if ( *(_WORD *)(result + 112) )
    {
      v5 = (_DWORD *)(a2 + 4);
      *(_DWORD *)(a2 + 4) = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)(a2 + 4),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 4,
        4u);
      *v5 = 0;
      *(_DWORD *)(a2 + 16) = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
        (unsigned __int8 *)(a2 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL) + 16,
        4u);
      *(_DWORD *)(a2 + 16) = 0;
      v6 = 15;
      return PciWriteDeviceConfig(
               *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
               (unsigned __int8 *)&v6,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 64LL) + 10,
               2u);
    }
  }
  return result;
}
