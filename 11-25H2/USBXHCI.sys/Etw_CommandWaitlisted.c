/*
 * XREFs of Etw_CommandWaitlisted
 * Callers:
 *     Command_InternalSendCommand
 * Callees:
 *     McTemplateK0ppb16u_EtwWriteTransfer
 */

NTSTATUS __fastcall Etw_CommandWaitlisted(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
  {
    return McTemplateK0ppb16u_EtwWriteTransfer(a1, a2, a3, *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), a3, a3 + 24, a4);
  }
  return result;
}
