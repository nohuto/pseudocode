/*
 * XREFs of Def_InitFileCommands @ 0x180198294
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F01D0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z @ 0x180198380 (-_DisableRemoveMenuItem@@YAXPEAUHMENU__@@IHHPEAPEAUHBITMAP__@@@Z.c)
 */

BOOL __fastcall Def_InitFileCommands(char a1, HMENU a2, int a3, int a4, HBITMAP *a5, HBITMAP *a6)
{
  UINT v10; // edx
  UINT v11; // r8d
  UINT v12; // edx
  UINT v13; // r8d

  _DisableRemoveMenuItem(a2, a3 + 18, a1 & 0x10, a4, a6);
  _DisableRemoveMenuItem(a2, a3 + 17, a1 & 0x20, a4, a5);
  v10 = a3 + 16;
  if ( (a1 & 4) != 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( a4 )
    {
      DeleteMenu(a2, v10, 0);
      goto LABEL_7;
    }
    v11 = 1;
  }
  EnableMenuItem(a2, v10, v11);
LABEL_7:
  v12 = a3 + 19;
  if ( (a1 & 0x40) != 0 )
  {
    v13 = 0;
  }
  else
  {
    if ( a4 )
      return DeleteMenu(a2, v12, 0);
    v13 = 1;
  }
  return EnableMenuItem(a2, v12, v13);
}
