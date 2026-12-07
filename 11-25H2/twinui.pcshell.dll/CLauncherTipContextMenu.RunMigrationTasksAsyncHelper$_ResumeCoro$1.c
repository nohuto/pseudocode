/*
 * XREFs of CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 * Callers:
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_InitCoro$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__ResumeCoro_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  CLauncherTipContextMenu *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_10;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
        1u,
        0,
        a4);
      v5 = (_DWORD *)(a1 + 12);
      *(_DWORD *)(a1 + 12) = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WinXMigrationLevel",
             (unsigned int *)(a1 + 12)) )
      {
        *v5 = 0;
      }
      if ( *v5 )
      {
        goto LABEL_10;
      }
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v6, (void *)a1);
      break;
    case 4:
      if ( !*(_DWORD *)(a1 + 12) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXDeleteFileHang_40463712>::GetImpl'::`2'::impl,
          1u,
          a3,
          a4);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"WinXMigrationLevel",
          1);
        v11 = CLauncherTipContextMenu::CleanupObsoleteLinks(v8, v7, v9, v10);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            504LL,
            (__int64)"pcshell\\twinui\\launchertipcontextmenu\\lib\\launchertipcontextmenu.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"WinXMigrationLevel",
        1);
LABEL_10:
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)a1, (const struct std::nothrow_t *)0x20);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
