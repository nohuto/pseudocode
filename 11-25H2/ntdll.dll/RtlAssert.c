/*
 * XREFs of RtlAssert
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     DbgPrompt
 *     NtTerminateThread
 *     RtlCaptureContext
 *     RtlIsAnyDebuggerPresent
 *     ZwTerminateProcess
 */

void RtlAssert(PVOID VoidFailedAssertion, PVOID VoidFileName, ULONG LineNumber, PCSTR MutableMessage)
{
  bool v8; // zf
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  CHAR Response[16]; // [rsp+40h] [rbp-518h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+50h] [rbp-508h] BYREF

  RtlCaptureContext(&ContextRecord);
  if ( !MutableMessage )
  {
    MutableMessage = (PCSTR)&Flags;
  }
  while ( 1 )
  {
    DbgPrintEx(
      0x65u,
      0,
      "\n*** Assertion failed: %s%s\n***   Source File: %s, line %ld\n\n",
      MutableMessage,
      (const char *)VoidFailedAssertion,
      (const char *)VoidFileName,
      LineNumber);
    if ( !RtlIsAnyDebuggerPresent() )
    {
      break;
    }
    if ( !DbgPrompt(
            "Break repeatedly, break Once, Ignore, terminate Process, or terminate Thread (boipt)? ",
            Response,
            2u) )
    {
      __debugbreak();
LABEL_17:
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_UNSUCCESSFUL);
      return;
    }
    if ( Response[0] > 98 )
    {
      v9 = Response[0] - 105;
      v8 = Response[0] == 105;
    }
    else
    {
      if ( Response[0] == 98 || Response[0] == 66 )
      {
        goto LABEL_15;
      }
      v9 = Response[0] - 73;
      v8 = Response[0] == 73;
    }
    if ( v8 )
    {
      return;
    }
    v10 = v9 - 6;
    if ( !v10 )
    {
LABEL_15:
      DbgPrintEx(0x65u, 0, "Execute '.cxr %p' to dump context\n", &ContextRecord);
      __debugbreak();
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      goto LABEL_17;
    }
    if ( v11 == 4 )
    {
      NtTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, STATUS_UNSUCCESSFUL);
    }
  }
}
