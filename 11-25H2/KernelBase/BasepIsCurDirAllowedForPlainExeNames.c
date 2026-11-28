/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x18010B8F8
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x18010DF90 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x180190C90 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // ecx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801AD2D0, &Value);
  return v0 != -1073741789 && v0 != 0;
}
