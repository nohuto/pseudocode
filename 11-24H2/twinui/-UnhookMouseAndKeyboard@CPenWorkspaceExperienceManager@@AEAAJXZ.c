/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F41E8
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EE208 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1670 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( qword_1804D1538 )
  {
    UnhookWindowsHookEx(qword_1804D1538);
    qword_1804D1538 = 0LL;
    byte_1804D1528 = 0;
    byte_1804D1529 = 0;
    byte_1804D152A = 0;
  }
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  return 0LL;
}
