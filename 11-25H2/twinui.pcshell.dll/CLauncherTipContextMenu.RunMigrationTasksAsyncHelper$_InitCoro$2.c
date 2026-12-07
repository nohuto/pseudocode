/*
 * XREFs of CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_InitCoro$2
 * Callers:
 *     ?RunMigrationTasksAsyncHelper@CLauncherTipContextMenu@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 */

void __fastcall CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 17) = a4;
  *(_QWORD *)a2 = CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 16) = 0;
  CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__ResumeCoro_1(a2, a2, (__int64)a3, a4);
}
