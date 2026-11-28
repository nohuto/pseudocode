/*
 * XREFs of InitializeContext @ 0x1801069B0
 * Callers:
 *     <none>
 * Callees:
 *     InitializeContext2 @ 0x180106A00 (InitializeContext2.c)
 */

BOOL __stdcall InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  ULONG64 XStateCompactionMask; // rax

  XStateCompactionMask = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  return InitializeContext2(Buffer, ContextFlags, Context, ContextLength, XStateCompactionMask);
}
