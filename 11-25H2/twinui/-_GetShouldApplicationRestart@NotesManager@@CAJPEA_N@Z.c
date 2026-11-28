/*
 * XREFs of ?_GetShouldApplicationRestart@NotesManager@@CAJPEA_N@Z @ 0x180105280
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180070E80 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_GetShouldApplicationRestart(bool *a1)
{
  bool v1; // bl
  LSTATUS ValueW; // eax
  bool v4; // sf
  int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 4;
  v6 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
             L"LaunchOnNextUserSession",
             0x10u,
             0LL,
             &v6,
             &v7);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
    v4 = 1;
  if ( !v4 )
    v1 = v6 != 0;
  *a1 = v1;
  return 0LL;
}
