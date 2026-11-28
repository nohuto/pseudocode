/*
 * XREFs of USBPORT_MiniportStatus_TO_RHStatus @ 0x18001D694
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x18001CF60 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_RootHub_HubRequest @ 0x18003A498 (USBPORT_RootHub_HubRequest.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003A56C (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_RootHub_StandardCommand @ 0x18003AAF8 (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_RHStatus(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 != 1;
    return (unsigned int)(result + 1);
  }
  return result;
}
