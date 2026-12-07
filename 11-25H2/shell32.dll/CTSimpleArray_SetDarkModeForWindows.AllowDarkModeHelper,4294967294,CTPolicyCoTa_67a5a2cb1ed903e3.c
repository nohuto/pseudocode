/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 * Callers:
 *     ??1BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??1CConfirmationDlgBase@@QEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CDUIViewFrame@@EEAA@XZ
 *     ??1CEditElement@@MEAA@XZ
 *     ??1CHWNDView@@UEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1COperationStatusTileRateChart@@QEAA@XZ
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 *     ??1OperationTileElement@@UEAA@XZ
 *     ??1OperationTileHost@@UEAA@XZ
 *     ??1SetDarkModeForWindows@@QEAA@XZ
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi

  v2 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v4 = 0LL;
    if ( *v2 )
    {
      v5 = 0LL;
      do
      {
        SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
          (SetDarkModeForWindows::AllowDarkModeHelper *)(v5 + *(_QWORD *)a1),
          a2);
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *v2 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v2 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
