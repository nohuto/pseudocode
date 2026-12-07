/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 * Callers:
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?ApplyThemeToTooltip@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z
 *     _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()
 *     _lambda_835d1159a7428418a61937dd09f6b4c3_::operator()
 *     _lambda_8edc180284e1eaa63714920e16b74f87_::operator()
 *     wil::details::functor_wrapper_void__lambda_d34a86c79ff0d4482205a36ee9c191f3__&_::Run
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(
        SetDarkModeForWindows *this,
        __int64 a2,
        char a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  HWND v5; // rbx
  char v7; // bp
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  _OWORD *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-18h]

  v4 = a4;
  v5 = (HWND)a2;
  *(_QWORD *)&v15 = a2;
  HIDWORD(v15) = a4;
  LOBYTE(a2) = a3;
  v7 = AllowDarkModeForWindowWithTelemetryId((__int64)v5, a2, a4);
  BYTE8(v15) = v7;
  v8 = *((_QWORD *)this + 1);
  if ( v8 != *((_QWORD *)this + 3)
    || (v9 = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
               (__int64)this,
               v8 + 1),
        v10 = (__int64)v5,
        v9 >= 0) )
  {
    v12 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v12 + 1;
    v12 *= 16LL;
    v13 = *(_QWORD *)this + v12 == 0;
    v14 = (_OWORD *)(*(_QWORD *)this + v12);
    v10 = (__int64)v5;
    if ( !v13 )
    {
      *v14 = v15;
      v10 = 0LL;
      v4 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v7 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v5 = 0LL;
    }
  }
  if ( v10 )
  {
    LOBYTE(v10) = v7;
    AllowDarkModeForWindowWithTelemetryId((__int64)v5, v10, v4);
  }
  return 0LL;
}
