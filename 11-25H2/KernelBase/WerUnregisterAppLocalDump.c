/*
 * XREFs of WerUnregisterAppLocalDump @ 0x18012C7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((wchar_t *)&word_1802A2938);
}
