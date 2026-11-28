/*
 * XREFs of USBPORT_FreeUsbAddress @ 0x18003CB04
 * Callers:
 *     USBPORT_DeleteDeviceHandle @ 0x180008FCC (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x18000A790 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003D5CC (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_FreeUsbAddress(__int64 a1, unsigned __int16 a2)
{
  ULONG_PTR v2; // rbx
  ULONG v3; // edi
  _RTL_BITMAP *v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = a2;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  if ( (unsigned __int16)(v3 - 1) <= 0x7Eu )
  {
    v4 = *(_RTL_BITMAP **)(v2 + 1080);
    if ( v4 )
      RtlClearBit(v4, v3);
  }
}
