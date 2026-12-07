/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 * Callers:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ
 *     ?CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z
 *     ?IsXUsbDevicePresent@@YA_NXZ
 *     IsHidGamepadPresent
 * Callees:
 *     ??_U@YAPEAX_K@Z
 */

void *__fastcall operator new[](__int64 a1, const struct std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new[](a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
