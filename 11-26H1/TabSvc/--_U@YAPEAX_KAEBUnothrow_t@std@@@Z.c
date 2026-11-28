/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038
 * Callers:
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ @ 0x180029F50 (-_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ.c)
 *     ?CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180033FD0 (-CommandLine@CCtfmonProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800343D0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x180034668 (-_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 *     IsHidGamepadPresent @ 0x180035CA4 (IsHidGamepadPresent.c)
 *     ?IsXUsbDevicePresent@@YA_NXZ @ 0x180035DF0 (-IsXUsbDevicePresent@@YA_NXZ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001602C (--_U@YAPEAX_K@Z.c)
 */

void *__fastcall operator new[](size_t a1, const struct std::nothrow_t *a2)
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
