/*
 * XREFs of ?FixDialogOwnershipForWindow@DialogManager@@UEAAJPEAUHWND__@@@Z @ 0x1800C2080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DialogManager::FixDialogOwnershipForWindow(DialogManager *this, LPARAM a2)
{
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  lParam[1] = a2;
  lParam[0] = (LPARAM)this - 104;
  EnumWindows((WNDENUMPROC)DialogManager::s_FixDialogsForWindowEnumProc, (LPARAM)lParam);
  return 0LL;
}
