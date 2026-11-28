/*
 * XREFs of ShellConstructMessageStringW @ 0x1803743A8
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F1360 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180346E54 (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 * Callees:
 *     ConstructMessageStringW @ 0x1803741F0 (ConstructMessageStringW.c)
 */

_WORD *ShellConstructMessageStringW(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return ConstructMessageStringW(a1, a2, &v3);
}
