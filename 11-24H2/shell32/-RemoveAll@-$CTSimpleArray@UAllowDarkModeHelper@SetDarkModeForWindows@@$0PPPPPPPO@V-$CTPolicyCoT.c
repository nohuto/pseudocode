/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800EB97C
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x1800EB868 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1800EB940 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x1801E5E88 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x180218FE0 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x1802311BC (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ??1CConfirmationDlgBase@@QEAA@XZ @ 0x18033621C (--1CConfirmationDlgBase@@QEAA@XZ.c)
 *     ??1CHWNDView@@UEAA@XZ @ 0x1803649BC (--1CHWNDView@@UEAA@XZ.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x180365EEC (--1CEditElement@@MEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803B3540 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1COperationStatusTileRateChart@@QEAA@XZ @ 0x1803B3764 (--1COperationStatusTileRateChart@@QEAA@XZ.c)
 *     ??1OperationTileElement@@UEAA@XZ @ 0x1803B384C (--1OperationTileElement@@UEAA@XZ.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803B38D0 (--1OperationTileHost@@UEAA@XZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804997E0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x18059A174 (--1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800EB9F8 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  v1 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *v1 )
    {
      v4 = 0LL;
      do
      {
        SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *v1 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v1 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
