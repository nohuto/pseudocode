/*
 * XREFs of Command_ProcessUnknownTRBTypeOnEventRing
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

void __fastcall Command_ProcessUnknownTRBTypeOnEventRing(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r11
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // r10d
  __int64 CommandRingBufferLogicalAddress; // rax
  unsigned int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // edx

  v2 = a2;
  v3 = a1;
  if ( *(_DWORD *)(a1 + 40) != *(_DWORD *)(a1 + 44) )
  {
    v4 = *a2;
    v5 = 0;
    if ( v4 )
    {
      CommandRingBufferLogicalAddress = XilCommand_GetCommandRingBufferLogicalAddress(a1, v4, a1);
      if ( v8 == 16LL * v7 + CommandRingBufferLogicalAddress )
      {
        v5 = 1;
      }
    }
    v9 = *(_QWORD *)(v3 + 8);
    if ( *(_DWORD *)(v9 + 644) == 1 )
    {
      v10 = *(unsigned __int16 *)(v9 + 652) | (*(unsigned __int16 *)(v9 + 648) << 16);
    }
    else
    {
      v10 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v10,
      v5 | (*((_DWORD *)v2 + 3) >> 2) & 0x3F00,
      (__int64)"Unexpected event received with command pending");
  }
}
