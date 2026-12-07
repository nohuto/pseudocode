/*
 * XREFs of KeConfigureHeteroProcessors
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KiComputeHeteroConfig
 *     KiConfigureCpuSetSchedulingInformation
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiGetNumberOfActiveSubNodes
 *     KiInitializeSystemSubNodeEnumerationContext
 *     KiInstallSubNodeHeteroSets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTraceLogHeteroRundown
 *     KiUpdateHgsScores
 *     KiUpdateProcessorClasses
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall KeConfigureHeteroProcessors(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  unsigned __int8 CurrentIrql; // r14
  int v6; // edi
  int v7; // esi
  int v8; // ebp
  __int64 v9; // rdx
  int v10; // r15d
  int v11; // eax
  unsigned int v12; // edi
  int v13; // esi
  unsigned __int8 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v17[2]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  v16 = 0LL;
  memset(v17, 0, sizeof(v17));
  KiComputeHeteroConfig(a1, a2);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiUpdateProcessorClasses();
  KiUpdateHgsScores();
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( (unsigned int)KiGetNumberOfActiveSubNodes() > 1
    && (Feature_MultiSubNodeHeteroScheduler__private_featureState & 0x10) == 0 )
  {
    v15 = Feature_MultiSubNodeHeteroScheduler__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MultiSubNodeHeteroScheduler__private_descriptor,
      Feature_MultiSubNodeHeteroScheduler__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v15,
      3,
      (__int64)&Feature_MultiSubNodeHeteroScheduler__private_descriptor);
  }
  if ( *(_DWORD *)(KiHeteroConfig + 12) )
  {
    v7 = 1;
    v8 = 1;
LABEL_21:
    v6 = 1;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(KiHeteroConfig + 16) )
  {
    v8 = *(_DWORD *)(KiHeteroConfig + 8);
    goto LABEL_21;
  }
LABEL_22:
  KiInitializeSystemSubNodeEnumerationContext((__int64)v17, 0);
  while ( !(unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v17, &v16) )
  {
    KiInstallSubNodeHeteroSets(v16, v6, (_WORD *)(KiHeteroConfig + 32), *(_DWORD *)(KiHeteroConfig + 24));
  }
  v10 = KeHeteroSystem;
  KeHeteroSystem = v6;
  KeHeteroSystemVirtual = v7;
  KeHeteroSystemQos = v8;
  KiEfficiencyClassSystem = *(_DWORD *)(KiHeteroConfig + 20);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  KiTraceLogHeteroRundown(&dword_140E070A0);
  v11 = KeHeteroSystem;
  v12 = 0;
  v13 = KiDefaultHeteroCpuPolicy;
  *a3 = KeHeteroSystem;
  for ( KiDefaultHeteroCpuPolicy = v11 != 0 ? KiDesiredHeteroCpuPolicy : 0; v12 < (unsigned int)KeNumberProcessors_0; ++v12 )
  {
    KiConfigureCpuSetSchedulingInformation(*((_QWORD *)&KiProcessorBlock + v12));
  }
  if ( v13 != KiDefaultHeteroCpuPolicy || v10 != KeHeteroSystem )
  {
    return 1;
  }
  return v3;
}
