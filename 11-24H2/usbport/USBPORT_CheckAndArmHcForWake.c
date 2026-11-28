/*
 * XREFs of USBPORT_CheckAndArmHcForWake @ 0x180035414
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x18002FAC0 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_ArmHcForWake @ 0x180034F8C (USBPORT_ArmHcForWake.c)
 *     USBPORT_DisarmHcForWake @ 0x180035930 (USBPORT_DisarmHcForWake.c)
 */

__int64 __fastcall USBPORT_CheckAndArmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // r14d
  KIRQL v4; // r13
  _QWORD *i; // rdi
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x43737542u);
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  v6 = *(_DWORD *)(v1 + 1676);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) = v6 | 1;
    return USBPORT_ArmHcForWake(a1, 0);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) = v6 & 0xFFFFFFFE;
    return USBPORT_DisarmHcForWake(a1);
  }
}
