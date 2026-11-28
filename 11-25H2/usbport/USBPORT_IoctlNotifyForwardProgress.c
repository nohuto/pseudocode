/*
 * XREFs of USBPORT_IoctlNotifyForwardProgress @ 0x180027A10
 * Callers:
 *     USBPORT_Dispatch @ 0x1800181E0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180024510 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_AllocateForwardProgressContext @ 0x18003C8C4 (USBPORT_AllocateForwardProgressContext.c)
 */

__int64 __fastcall USBPORT_IoctlNotifyForwardProgress(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  ULONG_PTR v6; // rbx

  v4 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_DWORD *)v4 != 1 )
    return 3221225488LL;
  v5 = *(unsigned int *)(v4 + 4);
  if ( (unsigned int)v5 < 0x28 || v5 != 16LL * *(unsigned int *)(v4 + 20) + 24 )
    return 3221225488LL;
  if ( !*(_QWORD *)(v4 + 8) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(v6 + 1024);
  }
  return USBPORT_AllocateForwardProgressContext(a2, v4);
}
