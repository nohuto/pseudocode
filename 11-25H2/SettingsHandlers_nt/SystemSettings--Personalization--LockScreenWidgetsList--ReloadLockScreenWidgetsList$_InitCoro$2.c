/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_InitCoro$2 @ 0x1801C304C
 * Callers:
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801C3C14 (-ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA-AUfire_a.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801C30B0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 545) = a5;
  *(_QWORD *)(a2 + 553) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[544] = 0;
  return SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList__ResumeCoro_1(a2);
}
