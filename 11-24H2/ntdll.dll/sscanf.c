/*
 * XREFs of sscanf
 * Callers:
 *     <none>
 * Callees:
 *     GetTInputFnL
 *     vscan_fn
 */

int sscanf(const char *const Buffer, const char *const Format, ...)
{
  __int64 (__fastcall *TInputFnL)(FILE *); // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9

  TInputFnL = GetTInputFnL((__int64)Buffer, (__int64)Buffer, (__int64)Format);
  return vscan_fn((__int64 (__fastcall *)(__int64 *, __int64, __int64, __int64))TInputFnL, v3, v4, 0LL, v5);
}
