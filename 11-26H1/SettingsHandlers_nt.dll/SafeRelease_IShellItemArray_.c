/*
 * XREFs of ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ
 *     ??1CExecuteItem@@QEAA@XZ
 *     ??1CGrep@@QEAA@XZ
 *     ??1CGrepConditionEvaluator@@UEAA@XZ
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     BindCtx_RegisterObjectParam
 *     BindCtx_SetMode
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SafeRelease<IShellItemArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
