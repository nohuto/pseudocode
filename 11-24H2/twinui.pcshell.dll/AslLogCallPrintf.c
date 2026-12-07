/*
 * XREFs of AslLogCallPrintf
 * Callers:
 *     AslEnvBuildBasic
 *     AslEnvExpandStrings
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslpEnvResolveVars
 *     AslRegistryGetString
 *     AslRegistryGetStringExpand
 *     AslRegistryOpenKey
 *     AslRegistryOpenSubKey
 *     AslStringDuplicate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall AslLogCallPrintf(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf )
  {
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  }
  return result;
}
