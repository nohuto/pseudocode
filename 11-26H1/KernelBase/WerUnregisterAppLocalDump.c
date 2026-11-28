/*
 * XREFs of WerUnregisterAppLocalDump @ 0x180136240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((wchar_t *)&word_1802A5FA4);
}
