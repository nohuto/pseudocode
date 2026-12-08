/*
 * XREFs of __GSHandlerCheckCommon
 * Callers:
 *     __GSHandlerCheck
 *     __GSHandlerCheck_EH4
 *     __GSHandlerCheck_SEH
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, struct _DISPATCHER_CONTEXT *a2, __int64 a3)
{
  __int64 UnwindInfoAddress; // rcx
  __int64 result; // rax

  UnwindInfoAddress = a2->FunctionEntry->UnwindInfoAddress;
  result = a2->ImageBase;
  if ( (*(_BYTE *)(UnwindInfoAddress + result + 3) & 0xF) != 0 )
  {
    return *(_BYTE *)(UnwindInfoAddress + result + 3) & 0xF0;
  }
  return result;
}
