/*
 * XREFs of WluiiWaitForServer @ 0x140019140
 * Callers:
 *     WluiRequestCredentials @ 0x140018DE8 (WluiRequestCredentials.c)
 *     WluiInformLogonUI @ 0x140018F20 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140018FE8 (WluiReleaseContext.c)
 *     WluiWaitForLockScreenDismiss @ 0x140019068 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayStatus @ 0x140019BCC (WluiDisplayStatus.c)
 *     WluiReportResult @ 0x140019EF0 (WluiReportResult.c)
 *     WluiDisplayWelcome @ 0x14001A100 (WluiDisplayWelcome.c)
 *     WluiDisplayLocked @ 0x14001A1C8 (WluiDisplayLocked.c)
 *     WluiDisplayRequestCredentialsError @ 0x14001A570 (WluiDisplayRequestCredentialsError.c)
 *     WluiFinishOperation @ 0x14001ADA8 (WluiFinishOperation.c)
 *     WluiSecureDisplayLocked @ 0x14001AE64 (WluiSecureDisplayLocked.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001AF40 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14001B004 (WluiNotifyUserIsLoggedOn.c)
 *     WluiDelayLocked @ 0x14001B07C (WluiDelayLocked.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x140064068 (WluiGetShutdownResolverInfo.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400A9AE0 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400A9BD8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400A9CD4 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400A9EBC (WluiClearUIState.c)
 *     WluiDisplayMessage @ 0x1400A9F3C (WluiDisplayMessage.c)
 *     WluiDisplaySecurityOptions @ 0x1400AA020 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400AA0E4 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x1400AA2D4 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x1400AA378 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x1400AA590 (WluiSecureDelayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x1400AA6B0 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x140019490 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v1; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( !dword_1400E4CF8 || SessionId == RtlGetCurrentServiceSessionId() )
  {
LABEL_7:
    v1 = ServerReadyEvent;
    if ( ServerReadyEvent )
    {
      if ( SessionId )
      {
LABEL_9:
        if ( !v1 || WaitForSingleObject(v1, 0xEA60u) )
          goto LABEL_11;
      }
    }
    else
    {
      v3 = 0;
      if ( SessionId )
      {
        if ( (unsigned int)WluiiStartupImpl(1LL, phNewToken, &v3) )
        {
LABEL_11:
          WluiiShutdownImpl(1LL);
          return 0LL;
        }
        v1 = ServerReadyEvent;
        goto LABEL_9;
      }
      if ( !Binding && (unsigned int)WluiiStartupImpl(0LL, phNewToken, &v3) )
        goto LABEL_11;
    }
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400E4CF8 = 1;
    return 1LL;
  }
  if ( !Binding || !hTargetProcessHandle || WaitForSingleObject(hTargetProcessHandle, 0) != 258 )
  {
    WluiiShutdownImpl(1LL);
    goto LABEL_7;
  }
  return 1LL;
}
