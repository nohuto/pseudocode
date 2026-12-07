/*
 * XREFs of ViIovPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     IopUpdateFunctionPointers
 *     IovUtilUninitialize
 *     VfIrpDatabaseUninitialize
 *     VfMajorInit
 */

__int64 ViIovPluginUnload()
{
  __int64 result; // rax

  LODWORD(VfRuleClasses) = VfRuleClasses | 0xFFFFFFEF;
  IopUpdateFunctionPointers(1, 0, 0);
  _InterlockedExchange(&IovpDisabledWithoutReboot, 1);
  IovUtilUninitialize();
  result = (__int64)VfMajorInit();
  if ( !ViPacketCount )
  {
    result = VfIrpDatabaseUninitialize();
  }
  _InterlockedAnd((volatile signed __int32 *)&KeNumberProcessorsGroup0[9], 0xFFFFFFEF);
  return result;
}
