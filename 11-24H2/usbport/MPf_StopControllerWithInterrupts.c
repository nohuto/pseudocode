/*
 * XREFs of MPf_StopControllerWithInterrupts @ 0x180028B5C
 * Callers:
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 *     USBPORT_TurnUsbControllerOff @ 0x180038998 (USBPORT_TurnUsbControllerOff.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_StopControllerWithInterrupts(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x136u )
  {
    result = *(_QWORD *)(result + 944);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
