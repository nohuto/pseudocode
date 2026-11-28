/*
 * XREFs of PciDevicePresentOnBus @ 0x1400604E8
 * Callers:
 *     PciCheckDevicePresence @ 0x1400602AC (PciCheckDevicePresence.c)
 * Callees:
 *     <none>
 */

char __fastcall PciDevicePresentOnBus(struct _KEVENT *a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  char v7; // di
  _LIST_ENTRY *i; // r9

  v3 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
  for ( i = a1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( (!a2 || (v3 & 0x40) == 0 || ((*(_BYTE *)(a2 + 36) ^ BYTE4(i[2].Flink)) & 0x1F) == 0)
      && ((v3 & 4) == 0
       || LOWORD(i[2].Blink) == *(_WORD *)(a3 + 8)
       && WORD1(i[2].Blink) == *(_WORD *)(a3 + 10)
       && ((v3 & 1) == 0 || LOWORD(i[3].Flink) == *(_WORD *)(a3 + 14) && WORD1(i[3].Flink) == *(_WORD *)(a3 + 16))
       && ((v3 & 2) == 0 || BYTE4(i[2].Blink) == *(_BYTE *)(a3 + 12)))
      && ((v3 & 8) == 0
       || BYTE5(i[2].Blink) == *(_BYTE *)(a3 + 18)
       && BYTE6(i[2].Blink) == *(_BYTE *)(a3 + 19)
       && ((v3 & 0x10) == 0 || HIBYTE(i[2].Blink) == *(_BYTE *)(a3 + 20))) )
    {
      v7 = 1;
      break;
    }
  }
  KeSetEvent(a1 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
