/*
 * XREFs of RtlFreeAnsiString
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFlushUmLogger
 *     EtwpFreeLoggerContext
 *     EtwpInitLoggerContext
 *     EtwpUpdateUmLogger
 *     LdrpCheckAppDirType
 *     LdrpInitializeProcess
 *     LdrpLogEtwDllSearchResults
 *     LdrpQuerySxSMUIFile
 *     LdrResSearchResource
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetImageFileMachines
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpTpIoDllLoaded
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 * Callees:
 *     RtlpSysVolFree
 */

void __stdcall RtlFreeAnsiString(PUNICODE_STRING UnicodeString)
{
  wchar_t *Buffer; // rcx

  Buffer = UnicodeString->Buffer;
  if ( Buffer )
  {
    RtlpSysVolFree(Buffer);
    *UnicodeString = 0LL;
  }
}
