/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 code, WPARAM wParam, int *lParam)
{
  int v3; // esi
  bool v6; // r9
  int v7; // edx
  int v8; // r8d

  v3 = code;
  v6 = 0;
  LOBYTE(code) = 0;
  if ( lParam )
  {
    v7 = *lParam;
    if ( (unsigned int)(*lParam - 91) <= 1 )
    {
      if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_1804D1528 = 0;
        v6 = byte_1804D152A == 0;
      }
      else
      {
        byte_1804D1528 = 1;
      }
      LOBYTE(code) = v6;
    }
    else if ( (unsigned int)(v7 - 164) <= 1 )
    {
      byte_1804D1529 = ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_1804D1529 && v7 == 9 || (v6 = 0, v7 == 27) )
      {
        v6 = 1;
      }
      if ( byte_1804D1528 )
      {
        if ( (unsigned int)(v7 - 67) <= 0x15 )
        {
          v8 = 2179073;
          if ( _bittest(&v8, v7 - 67) )
          {
            goto LABEL_20;
          }
        }
        if ( (unsigned int)(v7 - 91) > 1 )
        {
          byte_1804D152A = 1;
        }
      }
    }
    if ( v6 )
    {
LABEL_20:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(code, v7);
    }
  }
  return CallNextHookEx(qword_1804D1538, v3, wParam, (LPARAM)lParam);
}
