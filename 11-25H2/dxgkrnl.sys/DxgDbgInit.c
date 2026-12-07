/*
 * XREFs of ?DxgDbgInit@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void DxgDbgInit(void)
{
  char *Pool2; // rax
  void *v1; // rdi
  NTSTATUS v2; // eax
  __int64 v3; // rbx

  if ( byte_14016CD54 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 403;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgBugcheckCallbackRegisterSuccess == FALSE",
      403LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( byte_14016CD55 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 404;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgTriageCallbackRegisterSuccess == FALSE",
      404LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  CallbackRecord.State = 0;
  xmmword_14016CD98 = WdDxgkSecondaryDataGUID;
  strcpy((char *)&Component, "\\Device\\DxgKrnl");
  byte_14016CD54 = KeRegisterBugCheckReasonCallback(
                     &CallbackRecord,
                     (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgDbgBugcheckCallback,
                     KbCallbackSecondaryDumpData,
                     &Component);
  if ( !byte_14016CD54 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 421;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_DxgBugcheckCallbackRegisterSuccess",
      421LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x300uLL, 'KgxD');
  v1 = Pool2;
  if ( Pool2 )
  {
    P = (PKBUGCHECK_REASON_CALLBACK_RECORD)Pool2;
    KtriageDumpDataArray = (PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48);
    Pool2[44] = 0;
    v2 = KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Pool2 + 48), 0x2D0u);
    if ( v2 >= 0 )
    {
      byte_14016CD55 = KeRegisterBugCheckReasonCallback(
                         P,
                         (PKBUGCHECK_REASON_CALLBACK_ROUTINE)DxgDbgTriageDumpCallback,
                         KbCallbackTriageDumpData,
                         (PUCHAR)"DxgKrnlTriageDump");
      if ( byte_14016CD55 )
      {
        return;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 461;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to register Triage Dump Callback",
        461LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v3 = v2;
      WdLogSingleEntry1(2LL, v2);
      WdLogGlobalForLineNumber = 445;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initialize Triage Dump Data Array with status = 0x%I64x",
        v3,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ExFreePoolWithTag(v1, 'KgxD');
    KtriageDumpDataArray = 0LL;
    P = 0LL;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 470;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate buffer for Triage Dump Callback",
      470LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
