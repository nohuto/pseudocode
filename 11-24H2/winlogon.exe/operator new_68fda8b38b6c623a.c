/*
 * XREFs of ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 * Callers:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void *__fastcall operator new(__int64 a1, const struct std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
