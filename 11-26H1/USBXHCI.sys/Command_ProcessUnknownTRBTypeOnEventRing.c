/*
 * XREFs of Command_ProcessUnknownTRBTypeOnEventRing
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

void __fastcall Command_ProcessUnknownTRBTypeOnEventRing(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r11
  __int64 v3; // r8
  int v4; // r10d
  __int64 CommandRingBufferLogicalAddress; // rax
  unsigned int v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // edx

  v2 = a2;
  v3 = a1;
  if ( *(_DWORD *)(a1 + 40) != *(_DWORD *)(a1 + 44) )
  {
    v4 = 0;
    if ( *a2 )
    {
      CommandRingBufferLogicalAddress = XilCommand_GetCommandRingBufferLogicalAddress(a1);
      if ( v7 == 16LL * v6 + CommandRingBufferLogicalAddress )
      {
        v4 = 1;
      }
    }
    v8 = *(_QWORD *)(v3 + 8);
    if ( *(_DWORD *)(v8 + 644) == 1 )
    {
      v9 = *(unsigned __int16 *)(v8 + 652) | (*(unsigned __int16 *)(v8 + 648) << 16);
    }
    else
    {
      v9 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v9,
      v4 | (*((_DWORD *)v2 + 3) >> 2) & 0x3F00,
      (__int64)"Unexpected event received with command pending");
  }
}
