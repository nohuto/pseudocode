/*
 * XREFs of USBPORT_SetUSBDError @ 0x18000E4A0
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_CloneDevice @ 0x18000A084 (USBPORT_CloneDevice.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18000D3B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_SelectInterface @ 0x18000F040 (USBPORT_SelectInterface.c)
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_IsochTransfer @ 0x180012310 (USBPORT_IsochTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x180027C98 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORT_GetCurrentFrame @ 0x18003B890 (USBPORT_GetCurrentFrame.c)
 *     USBPORT_InvalidFunction @ 0x18003BAD0 (USBPORT_InvalidFunction.c)
 *     USBPORT_NotSupported @ 0x18003BB50 (USBPORT_NotSupported.c)
 *     USBPORT_SCT_GetStatus @ 0x18003BEA0 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SyncClearStall @ 0x18003C250 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x18003C350 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SendCommandEx @ 0x18003D9B0 (USBPORT_SendCommandEx.c)
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_SetUSBDError(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  if ( !a2 )
    return 0LL;
  if ( a2 > -1073738240 )
  {
    if ( a2 == -1073737728 )
    {
      return 3221225626LL;
    }
    else if ( a2 == -1073713152 )
    {
      return 3221225629LL;
    }
    else
    {
      result = 3221225760LL;
      if ( a2 != -1073676288 )
        return 3221225473LL;
    }
  }
  else if ( a2 == -1073738240 )
  {
    return 3221225659LL;
  }
  else if ( a2 == -2147483136 || a2 == -2147482880 || a2 == -2147482112 )
  {
    return 3221225485LL;
  }
  else
  {
    v3 = -1073741823;
    if ( a2 == -1073739264 )
      return (unsigned int)-1073741811;
    return v3;
  }
  return result;
}
