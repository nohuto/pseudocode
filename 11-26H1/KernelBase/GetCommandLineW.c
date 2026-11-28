/*
 * XREFs of GetCommandLineW @ 0x1800F6060
 * Callers:
 *     _wsetargv @ 0x180130B9C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
