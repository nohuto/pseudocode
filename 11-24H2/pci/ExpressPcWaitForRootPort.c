/*
 * XREFs of ExpressPcWaitForRootPort @ 0x140061E00
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciDevice_GetDelayTime @ 0x140004AD8 (PciDevice_GetDelayTime.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciDevice_DelayByTimePassive @ 0x140015D78 (PciDevice_DelayByTimePassive.c)
 */

bool __fastcall ExpressPcWaitForRootPort(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // kr18_8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v7 = 0LL;
  DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcWaitForRootPort");
  PciDevice_GetDelayTime(a1, 0xAu, &v7);
  v5 = v7;
  v7 = 50LL;
  do
  {
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      (unsigned __int8 *)(a2 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 114LL) + 8,
      2u);
    if ( (*(_BYTE *)(a2 + 8) & 0x10) == 0 )
      break;
    PciDevice_DelayByTimePassive(&v7);
    ++v4;
  }
  while ( v4 < (unsigned int)(v5 / 50) );
  return (*(_BYTE *)(a2 + 8) & 0x10) == 0;
}
