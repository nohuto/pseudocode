/*
 * XREFs of ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180181378
 * Callers:
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x1801816EC (--1CConnectedSearchShellService@@EEAA@XZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018CE18 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18018CF0C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D0E8 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ??1CTemplateDownloadTask@@EEAA@XZ @ 0x180190E50 (--1CTemplateDownloadTask@@EEAA@XZ.c)
 *     ??1CTemplateDownloader@@EEAA@XZ @ 0x180190EA8 (--1CTemplateDownloader@@EEAA@XZ.c)
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180191028 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ??1CImageDownloadTaskGroup@@EEAA@XZ @ 0x180194D78 (--1CImageDownloadTaskGroup@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x180195E30 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ??1CImpressionData@@UEAA@XZ @ 0x1801A0A54 (--1CImpressionData@@UEAA@XZ.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180251D00 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18025391C (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ @ 0x1802DC2DC (--1CSimpleQueryWithLinguisticAlternatives@@EEAA@XZ.c)
 *     ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x1802DC848 (--1CDeviceSettingsProvider@@UEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800474E8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
