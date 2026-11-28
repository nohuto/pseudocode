/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1800CFD20
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1801ED2C0 (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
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
        byte_1804D24C8 = 0;
        v6 = byte_1804D24CA == 0;
      }
      else
      {
        byte_1804D24C8 = 1;
      }
      v7 = v6;
    }
    else if ( v8 - 164 <= 1 )
    {
      byte_1804D24C9 = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_1804D24C9 && v8 == 9 || (v6 = 0, v8 == 27) )
        v6 = 1;
      if ( byte_1804D24C8 )
      {
        if ( v8 - 67 <= 0x15 )
        {
          v9 = 2179073;
          if ( _bittest(&v9, v8 - 67) )
            goto LABEL_20;
        }
        if ( v8 - 91 > 1 )
          byte_1804D24CA = 1;
      }
    }
    if ( v6 )
LABEL_20:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(v7, v8);
  }
  return CallNextHookEx(qword_1804D24B8, a1, a2, (LPARAM)a3);
}
