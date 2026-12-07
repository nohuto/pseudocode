/*
 * XREFs of Def_InitEditCommands
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z
 *     Def_ArePasteEffectsAvailable
 */

BOOL __fastcall Def_InitEditCommands(
        char a1,
        HMENU a2,
        int a3,
        struct IDropTarget *a4,
        unsigned int a5,
        struct IUnknown *a6)
{
  unsigned int v6; // esi
  int v10; // edi
  UINT v11; // edx
  int v12; // r14d
  UINT v13; // r8d
  UINT v14; // edx
  int v15; // ebp
  UINT v16; // r8d
  UINT v17; // edx
  UINT v18; // r8d
  UINT v19; // edx
  UINT v20; // edx
  UINT v21; // r8d
  UINT v22; // edx
  UINT v23; // r8d
  int v25; // [rsp+50h] [rbp+8h] BYREF

  v6 = a5;
  v10 = a3 - 28672;
  _InitEditUndoRedo(a2, a3 - 28672, a5, 1);
  _InitEditUndoRedo(a2, v10, v6, 0);
  v11 = v10 + 28696;
  v12 = a1 & 2;
  if ( (a1 & 2) != 0 )
  {
    v13 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v11, 0);
      goto LABEL_7;
    }
    v13 = 1;
  }
  EnableMenuItem(a2, v11, v13);
LABEL_7:
  v14 = v10 + 28697;
  v15 = a1 & 1;
  if ( v15 )
  {
    v16 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v14, 0);
      goto LABEL_13;
    }
    v16 = 1;
  }
  EnableMenuItem(a2, v14, v16);
LABEL_13:
  v25 = 0;
  Def_ArePasteEffectsAvailable(a4, 7, a6, &v25);
  v17 = v10 + 28698;
  if ( (v25 & 3) != 0 )
  {
    v18 = 0;
  }
  else
  {
    if ( (v6 & 2) != 0 )
    {
      DeleteMenu(a2, v17, 0);
      goto LABEL_19;
    }
    v18 = 1;
  }
  EnableMenuItem(a2, v17, v18);
LABEL_19:
  v19 = v10 + 28700;
  if ( (v25 & 4) != 0 )
  {
    EnableMenuItem(a2, v19, 0);
  }
  else
  {
    DeleteMenu(a2, v19, 0);
  }
  v20 = v10 + 28703;
  if ( v12 )
  {
    v21 = 0;
  }
  else
  {
    if ( v6 )
    {
      DeleteMenu(a2, v20, 0);
      goto LABEL_28;
    }
    v21 = 1;
  }
  EnableMenuItem(a2, v20, v21);
LABEL_28:
  v22 = v10 + 28702;
  if ( v15 )
  {
    v23 = 0;
  }
  else
  {
    if ( v6 )
    {
      return DeleteMenu(a2, v22, 0);
    }
    v23 = 1;
  }
  return EnableMenuItem(a2, v22, v23);
}
