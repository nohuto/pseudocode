/*
 * XREFs of MiAllocateSecureImageActivePatch
 * Callers:
 *     MiLoadHotPatch
 *     MmInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 * Callees:
 *     MiAllocatePool
 *     RtlCopyUnicodeString
 */

UNICODE_STRING *__fastcall MiAllocateSecureImageActivePatch(PCUNICODE_STRING SourceString)
{
  UNICODE_STRING *Pool; // rax
  UNICODE_STRING *v3; // rbx

  Pool = (UNICODE_STRING *)MiAllocatePool(0x100uLL, SourceString->Length + 64LL, 1934126413);
  v3 = Pool;
  if ( Pool )
  {
    Pool[3].Buffer = &Pool[4].Length;
    Pool[3].MaximumLength = SourceString->Length;
    RtlCopyUnicodeString(Pool + 3, SourceString);
  }
  return v3;
}
