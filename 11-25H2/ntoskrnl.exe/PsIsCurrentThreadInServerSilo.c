/*
 * XREFs of PsIsCurrentThreadInServerSilo
 * Callers:
 *     CmpAcceptBoot
 *     CmpDoParseKey
 *     EtwpGetPmcOwnership
 *     EtwpGetSoftRestartInformation
 *     EtwpSetSoftRestartInformation
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     ExpRaiseHardError
 *     ExpRefreshTimeZoneInformation
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetTimeZoneInformation
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiCreatePagingFile
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtDisableLastKnownGood
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtImpersonateAnonymousToken
 *     NtInitiatePowerAction
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationProcess
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDefaultHardErrorPort
 *     NtSetDriverEntryOrder
 *     NtSetInformationSymbolicLink
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSystemDebugControl
 *     NtTranslateFilePath
 *     ObpParseSymbolicLinkEx
 *     PopDetectSimulatedHeteroProcessors
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspInitializeSessionGlobals
 *     PsQueryCurrentApiSetSchema
 *     PsShutdownSystem
 *     RtlCapabilityCheck
 *     RtlGetActiveConsoleId
 *     RtlGetConsoleSessionForegroundProcessId
 *     RtlGetNtProductType
 *     RtlGetNtSystemRoot
 *     RtlGetSuiteMask
 *     RtlGetSystemGlobalData
 *     RtlIsMultiSessionSku
 *     RtlSetActiveConsoleId
 *     RtlSetConsoleSessionForegroundProcessId
 *     RtlSetSystemGlobalData
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SepRmProcessCreationCommandLineAuditSettingsWrkr
 *     SepRmSetAuditEventWrkr
 *     TtmIsEnabled
 * Callees:
 *     PsGetEffectiveServerSilo
 */

BOOLEAN PsIsCurrentThreadInServerSilo(void)
{
  struct _KTHREAD *CurrentThread; // rax
  _EJOB *Blink; // rcx
  PESILO EffectiveServerSilo; // rax

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Blink = (_EJOB *)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
    if ( Blink == (_EJOB *)-3LL )
    {
      EffectiveServerSilo = (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
    }
    else
    {
      EffectiveServerSilo = PsGetEffectiveServerSilo(Blink);
    }
    LOBYTE(EffectiveServerSilo) = EffectiveServerSilo != 0LL;
  }
  return (unsigned __int8)EffectiveServerSilo;
}
