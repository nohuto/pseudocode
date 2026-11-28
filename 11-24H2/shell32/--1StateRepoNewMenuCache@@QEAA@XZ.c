/*
 * XREFs of ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1804CEACC
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18005DDA4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007F644 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080180 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SAXXZ @ 0x1801CB504 (-ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SAXXZ.c)
 */

void __fastcall StateRepoNewMenuCache::~StateRepoNewMenuCache(wil::details **this)
{
  __int64 v2; // rcx
  void *v3; // rdx

  FreeNewMenuEntries(this);
  FileExplorerTelemetry::ShellNew_CentennialCacheReset(v2);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    this + 5,
    v3);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this);
}
