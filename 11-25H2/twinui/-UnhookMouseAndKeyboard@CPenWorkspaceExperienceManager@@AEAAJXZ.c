/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F3338
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED6A0 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F0920 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( qword_1804D24B8 )
  {
    UnhookWindowsHookEx(qword_1804D24B8);
    qword_1804D24B8 = 0LL;
    byte_1804D24C8 = 0;
    byte_1804D24C9 = 0;
    byte_1804D24CA = 0;
  }
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  return 0LL;
}
