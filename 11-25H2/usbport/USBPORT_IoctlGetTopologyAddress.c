/*
 * XREFs of USBPORT_IoctlGetTopologyAddress @ 0x18003FEA8
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_IoctlGetTopologyAddress(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx

  v3 = *(int **)(a2 + 64);
  v4 = *(_QWORD *)(a3 + 184);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v5 = *(_QWORD *)(v4 + 8);
  if ( !v5 )
    return 3221225485LL;
  *(_OWORD *)v5 = 0LL;
  *(_OWORD *)(v5 + 16) = 0LL;
  *(_DWORD *)v5 = v3[336];
  *(_DWORD *)(v5 + 4) = v3[337];
  *(_DWORD *)(v5 + 8) = v3[338];
  return 0LL;
}
