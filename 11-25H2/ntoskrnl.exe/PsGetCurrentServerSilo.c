/*
 * XREFs of PsGetCurrentServerSilo
 * Callers:
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     EtwpStartLogger
 *     EtwpTraceFileName
 *     ExpGetProcessInformation
 *     ExpRefreshTimeZoneInformation
 *     ExProcessCounterSetCallback
 *     ExpSystemErrorHandler2
 *     ExpWnfGenerateStateName
 *     IopCheckSessionDeviceAccess
 *     IopParseDevice
 *     IoRegisterPlugPlayNotification
 *     NtAlertThreadByThreadIdEx
 *     NtGetNextProcess
 *     NtImpersonateAnonymousToken
 *     NtManageHotPatch
 *     NtSetSystemPowerState
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PopTransitionCheckpoint
 *     PsCaptureUserProcessParameters
 *     PsGetNextSession
 *     PsGetSessionById
 *     PsIsSessionInCurrentServerSilo
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     PsSessionCreate
 *     RtlGetCurrentServiceSessionId
 *     RtlpInitCodePageTables
 *     SeCreateClientSecurityEx
 *     SepAdtLogAuditRecord
 *     SepBlockAccessForLogonSession
 *     SepCreateClientSecurityEx
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepIsSystemAppTCB
 *     SepMakeLogonSessionsSiblings
 *     SepReferenceLogonSession
 *     SLUpdateLicenseDataInternal
 *     sub_140976CA4
 * Callees:
 *     PsIsServerSilo
 */

PESILO PsGetCurrentServerSilo(void)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  __int64 v2; // rcx

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    return (PESILO)CurrentThread->Process[3].ActiveGroupsMask.Masks[0];
  }
  if ( !Blink )
  {
    return 0LL;
  }
  if ( PsIsServerSilo(Blink) )
  {
    return (PESILO)v2;
  }
  while ( !PsIsServerSilo(*(_QWORD *)(v2 + 1304)) )
  {
    ;
  }
  return (PESILO)v2;
}
