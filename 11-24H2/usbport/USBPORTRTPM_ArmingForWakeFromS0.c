/*
 * XREFs of USBPORTRTPM_ArmingForWakeFromS0 @ 0x180043BF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ArmHcForWake @ 0x180034F8C (USBPORT_ArmHcForWake.c)
 */

__int64 __fastcall USBPORTRTPM_ArmingForWakeFromS0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 968);
  v2 = *(_QWORD *)(v1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v3 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v3 = 1633121394;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  return (((int)USBPORT_ArmHcForWake(v1, 1) >> 31) & 0xFFFFFFFC) + 2009;
}
