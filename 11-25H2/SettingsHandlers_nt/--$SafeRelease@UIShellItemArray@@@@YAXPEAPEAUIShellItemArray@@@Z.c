/*
 * XREFs of ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180227F70
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180225D9C (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x18022C974 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     BindCtx_RegisterObjectParam @ 0x180279F1C (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x180279FE8 (BindCtx_SetMode.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x18027B404 (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1802804F4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802827FC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CGrep@@QEAA@XZ @ 0x180282974 (--1CGrep@@QEAA@XZ.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1802829C8 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SafeRelease<IShellItemArray>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
