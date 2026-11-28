/*
 * XREFs of Def_InitEditCommands @ 0x18004AEB0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801D9264 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F7324 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18017D6D8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 */

BOOL __fastcall Def_InitEditCommands(char a1, HMENU a2, int a3, struct IDropTarget *a4, unsigned int a5)
{
  unsigned int v8; // edi
  UINT v9; // edx
  int v10; // r14d
  UINT v11; // r8d
  UINT v12; // edx
  int v13; // ebp
  UINT v14; // r8d
  UINT v15; // edx
  UINT v16; // edx
  UINT v17; // r8d
  UINT v18; // edx
  UINT v19; // r8d

  v8 = a3 - 28672;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v8, a5, 0);
  v9 = v8 + 28696;
  v10 = a1 & 2;
  if ( (a1 & 2) != 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( a5 )
    {
      DeleteMenu(a2, v9, 0);
      goto LABEL_7;
    }
    v11 = 1;
  }
  EnableMenuItem(a2, v9, v11);
LABEL_7:
  v12 = v8 + 28697;
  v13 = a1 & 1;
  if ( v13 )
  {
    v14 = 0;
  }
  else
  {
    if ( a5 )
    {
      DeleteMenu(a2, v12, 0);
      goto LABEL_13;
    }
    v14 = 1;
  }
  EnableMenuItem(a2, v12, v14);
LABEL_13:
  Def_ArePasteEffectsAvailable(a4);
  v15 = v8 + 28698;
  if ( (a5 & 2) != 0 )
    DeleteMenu(a2, v15, 0);
  else
    EnableMenuItem(a2, v15, 1u);
  DeleteMenu(a2, v8 + 28700, 0);
  v16 = v8 + 28703;
  if ( v10 )
  {
    v17 = 0;
  }
  else
  {
    if ( a5 )
    {
      DeleteMenu(a2, v16, 0);
      goto LABEL_22;
    }
    v17 = 1;
  }
  EnableMenuItem(a2, v16, v17);
LABEL_22:
  v18 = v8 + 28702;
  if ( v13 )
  {
    v19 = 0;
  }
  else
  {
    if ( a5 )
      return DeleteMenu(a2, v18, 0);
    v19 = 1;
  }
  return EnableMenuItem(a2, v18, v19);
}
