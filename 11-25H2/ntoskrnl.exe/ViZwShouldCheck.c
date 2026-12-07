/*
 * XREFs of ViZwShouldCheck
 * Callers:
 *     VfZwAccessCheckAndAuditAlarm_Entry
 *     VfZwAlpcAcceptConnectPort_Entry
 *     VfZwAlpcConnectPort_Entry
 *     VfZwAlpcCreatePort_Entry
 *     VfZwAlpcCreateSecurityContext_Entry
 *     VfZwAlpcSendWaitReceivePort_Entry
 *     VfZwCloseObjectAuditAlarm_Entry
 *     VfZwConnectPort_Entry
 *     VfZwCreateEnlistment_Entry
 *     VfZwCreateFile_Entry
 *     VfZwCreateKey_Entry
 *     VfZwCreateSection_Entry
 *     VfZwCreateSymbolicLinkObject_Entry
 *     VfZwCreateTimer_Entry
 *     VfZwCreateTransaction_Entry
 *     VfZwCreateTransactionManager_Entry
 *     VfZwDeleteBootEntry_Entry
 *     VfZwDeleteFile_Entry
 *     VfZwDeleteValueKey_Entry
 *     VfZwDeviceIoControlFile_Entry
 *     VfZwDuplicateObject_Entry
 *     VfZwDuplicateToken_Entry
 *     VfZwFlushVirtualMemory_Entry
 *     VfZwFreeVirtualMemory_Entry
 *     VfZwLoadKey_Entry
 *     VfZwMapViewOfSection_Entry
 *     VfZwNotifyChangeKey_Entry
 *     VfZwOpenEnlistment_Entry
 *     VfZwOpenFile_Entry
 *     VfZwOpenKey_Entry
 *     VfZwOpenThread_Entry
 *     VfZwOpenTransaction_Entry
 *     VfZwOpenTransactionManager_Entry
 *     VfZwPowerInformation_Entry
 *     VfZwProtectVirtualMemory_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwQueryDriverEntryOrder_Entry
 *     VfZwQueryEaFile_Entry
 *     VfZwQueryFullAttributesFile_Entry
 *     VfZwQueryLicenseValue_Entry
 *     VfZwQueryObject_Entry
 *     VfZwQuerySymbolicLinkObject_Entry
 *     VfZwQueryValueKey_Entry
 *     VfZwRemoveIoCompletionEx_Entry
 *     VfZwReplaceKey_Entry
 *     VfZwSetDriverEntryOrder_Entry
 *     VfZwSetTimer_Entry
 *     VfZwSetValueKey_Entry
 *     VfZwTranslateFilePath_Entry
 *     VfZwWriteFile_Entry
 * Callees:
 *     <none>
 */

__int64 ViZwShouldCheck()
{
  unsigned int v0; // ecx
  struct _KPROCESS *Process; // rdx

  v0 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( PsInitialSystemProcess && Process != PsInitialSystemProcess )
  {
    return Process != PsIdleProcess;
  }
  return v0;
}
