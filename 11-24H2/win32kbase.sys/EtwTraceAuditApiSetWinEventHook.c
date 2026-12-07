/*
 * XREFs of EtwTraceAuditApiSetWinEventHook
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqqp_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceAuditApiSetWinEventHook(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x400000000LL) != 0 )
  {
    return McTemplateK0qqqqqp_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5, a6);
  }
  return result;
}
