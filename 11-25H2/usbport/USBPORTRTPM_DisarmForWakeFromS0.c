/*
 * XREFs of USBPORTRTPM_DisarmForWakeFromS0 @ 0x180042850
 * Callers:
 *     USBPORTRTPM_DisarmingForWakeOnPowerRequired @ 0x180043CA0 (USBPORTRTPM_DisarmingForWakeOnPowerRequired.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x180035930 (USBPORT_DisarmHcForWake.c)
 */

void __fastcall USBPORTRTPM_DisarmForWakeFromS0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v2 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v2 = 1683453042;
    *(_QWORD *)(v2 + 8) = 0LL;
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  USBPORT_DisarmHcForWake(a1);
}
