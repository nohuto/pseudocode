/*
 * XREFs of GetCommandLineW @ 0x1800F4720
 * Callers:
 *     _wsetargv @ 0x180126F4C (_wsetargv.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall GetCommandLineW()
{
  return BaseUnicodeCommandLine.Buffer;
}
