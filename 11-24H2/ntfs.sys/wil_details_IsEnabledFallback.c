/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_1008697656__private_IsEnabledFallback
 *     Feature_1015009594__private_IsEnabledFallback
 *     Feature_1079744827__private_IsEnabledFallback
 *     Feature_1103601978__private_IsEnabledFallback
 *     Feature_1167222075__private_IsEnabledFallback
 *     Feature_1207664952__private_IsEnabledFallback
 *     Feature_1280294203__private_IsEnabledFallback
 *     Feature_1320664378__private_IsEnabledFallback
 *     Feature_1404983610__private_IsEnabledFallback
 *     Feature_1486855481__private_IsEnabledFallback
 *     Feature_1656725818__private_IsEnabledFallback
 *     Feature_1673495866__private_IsEnabledFallback
 *     Feature_1691339065__private_IsEnabledFallback
 *     Feature_1705918778__private_IsEnabledFallback
 *     Feature_1714322746__private_IsEnabledFallback
 *     Feature_1723826489__private_IsEnabledFallback
 *     Feature_1770228025__private_IsEnabledFallback
 *     Feature_179813690__private_IsEnabledFallback
 *     Feature_1809741112__private_IsEnabledFallback
 *     Feature_1915978043__private_IsEnabledFallback
 *     Feature_2079555898__private_IsEnabledFallback
 *     Feature_2118259003__private_IsEnabledFallback
 *     Feature_2125102394__private_IsEnabledFallback
 *     Feature_2152709432__private_IsEnabledFallback
 *     Feature_2179086651__private_IsEnabledFallback
 *     Feature_2207150392__private_IsEnabledFallback
 *     Feature_2217893176__private_IsEnabledFallback
 *     Feature_2320477497__private_IsEnabledFallback
 *     Feature_2322234680__private_IsEnabledFallback
 *     Feature_2357868857__private_IsEnabledFallback
 *     Feature_2372814138__private_IsEnabledFallback
 *     Feature_2576057656__private_IsEnabledFallback
 *     Feature_2589961530__private_IsEnabledFallback
 *     Feature_2608745784__private_IsEnabledFallback
 *     Feature_2668069178__private_IsEnabledFallback
 *     Feature_2693159227__private_IsEnabledFallback
 *     Feature_2779480376__private_IsEnabledFallback
 *     Feature_2836283705__private_IsEnabledFallback
 *     Feature_2893178168__private_IsEnabledFallback
 *     Feature_2894485816__private_IsEnabledFallback
 *     Feature_3000215864__private_IsEnabledFallback
 *     Feature_3036038456__private_IsEnabledFallback
 *     Feature_3124199737__private_IsEnabledFallback
 *     Feature_3194384699__private_IsEnabledFallback
 *     Feature_322668859__private_IsEnabledFallback
 *     Feature_3230301496__private_IsEnabledFallback
 *     Feature_324507960__private_IsEnabledFallback
 *     Feature_3283591481__private_IsEnabledFallback
 *     Feature_3467015483__private_IsEnabledFallback
 *     Feature_3499334969__private_IsEnabledFallback
 *     Feature_3506585915__private_IsEnabledFallback
 *     Feature_3528882490__private_IsEnabledFallback
 *     Feature_3631731002__private_IsEnabledFallback
 *     Feature_3646397753__private_IsEnabledFallback
 *     Feature_3680488762__private_IsEnabledFallback
 *     Feature_3686244667__private_IsEnabledFallback
 *     Feature_3698743610__private_IsEnabledFallback
 *     Feature_3859251513__private_IsEnabledFallback
 *     Feature_3916057915__private_IsEnabledFallback
 *     Feature_3917623609__private_IsEnabledFallback
 *     Feature_4140285241__private_IsEnabledFallback
 *     Feature_4198465850__private_IsEnabledFallback
 *     Feature_4282891576__private_IsEnabledFallback
 *     Feature_512912699__private_IsEnabledFallback
 *     Feature_591104313__private_IsEnabledFallback
 *     Feature_591108408__private_IsEnabledFallback
 *     Feature_625197371__private_IsEnabledFallback
 *     Feature_68582715__private_IsEnabledFallback
 *     Feature_709593401__private_IsEnabledFallback
 *     Feature_765099320__private_IsEnabledFallback
 *     Feature_822051130__private_IsEnabledFallback
 *     Feature_915290426__private_IsEnabledFallback
 *     Feature_925335864__private_IsEnabledFallback
 *     Feature_CLFS_Signing__private_IsEnabledFallback
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledFallback
 *     Feature_NTFS_CheckRepairCopiesOOB__private_IsEnabledFallback
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledFallback
 *     Feature_NTFS_NtfsBootSectorCompareAlignmentFix__private_IsEnabledFallback
 *     Feature_NTFS_NtfsLargerReservedBufferSize__private_IsEnabledFallback
 *     Feature_NTFS_NtfsSetupUsnJournalAvFix__private_IsEnabledFallback
 *     Feature_NTFS_TelemetryUsageForCompat__private_IsEnabledFallback
 *     Feature_NTFS_TxfSatisfyFlushForTopsRangeBitmapSizeAlignFix__private_IsEnabledFallback
 *     Feature_NTFS_VCB_ERESOURCE_Mitigation__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2509__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2511__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2601__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2602__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2604__private_IsEnabledFallback
 *     Feature_SFS_CD_BugFixes_2606__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  __int64 v6; // rdi

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = (unsigned int)a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, (_RTL_FEATURE_USAGE_REPORT)v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
