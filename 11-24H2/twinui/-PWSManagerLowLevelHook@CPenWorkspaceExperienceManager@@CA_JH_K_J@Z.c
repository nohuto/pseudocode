/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1800D0050
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1801EDDE0 (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(int a1, WPARAM a2, unsigned int *a3)
{
  bool v6; // r9
  bool v7; // cl
  unsigned int v8; // edx
  int v9; // r8d

  v6 = 0;
  v7 = 0;
  if ( a3 )
  {
    v8 = *a3;
    if ( *a3 - 91 <= 1 )
    {
      if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_1804D1528 = 0;
        v6 = byte_1804D152A == 0;
      }
      else
      {
        byte_1804D1528 = 1;
      }
      v7 = v6;
    }
    else if ( v8 - 164 <= 1 )
    {
      byte_1804D1529 = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_1804D1529 && v8 == 9 || (v6 = 0, v8 == 27) )
        v6 = 1;
      if ( byte_1804D1528 )
      {
        if ( v8 - 67 <= 0x15 )
        {
          v9 = 2179073;
          if ( _bittest(&v9, v8 - 67) )
            goto LABEL_20;
        }
        if ( v8 - 91 > 1 )
          byte_1804D152A = 1;
      }
    }
    if ( v6 )
LABEL_20:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(v7, v8);
  }
  return CallNextHookEx(qword_1804D1538, a1, a2, (LPARAM)a3);
}
