/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_GenerateGuid(
        _SleepstudyHelper_Namespace ComponentNamespace,
        unsigned __int64 ComponentUid,
        _GUID *pGuid)
{
  if ( SleepstudyHelperRoutineBlock.GenerateGuid )
  {
    return SleepstudyHelperRoutineBlock.GenerateGuid(ComponentNamespace, ComponentUid, pGuid);
  }
  else
  {
    return -1073741637;
  }
}
