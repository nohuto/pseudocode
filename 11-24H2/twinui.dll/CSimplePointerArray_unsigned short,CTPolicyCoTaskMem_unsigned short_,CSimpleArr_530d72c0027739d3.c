/*
 * XREFs of ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 * Callers:
 *     ??1CConnectedSearchShellService@@EEAA@XZ
 *     ??1CDeviceSettingsProvider@@UEAA@XZ
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ
 *     ??1CImpressionData@@UEAA@XZ
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ
 *     ??1CTemplateDownloader@@EEAA@XZ
 *     ??1CTemplateDownloadTask@@EEAA@XZ
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

void __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
