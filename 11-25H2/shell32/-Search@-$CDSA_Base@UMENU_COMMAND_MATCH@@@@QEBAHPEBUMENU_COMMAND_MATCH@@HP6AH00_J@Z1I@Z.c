/*
 * XREFs of ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1803B6760
 * Callers:
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803B6A4C (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z @ 0x1803B6260 (-CompareTypes@CMenuMatchCommand@@SAHPEBUMENU_COMMAND_MATCH@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<MENU_COMMAND_MATCH>::Search(HDSA *a1, const WCHAR *a2)
{
  HDSA v2; // rax
  int v5; // ecx
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  const WCHAR *ItemPtr; // rax
  int v10; // eax
  int v11; // edi
  const WCHAR *v12; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  v5 = 0;
  v6 = (_DWORD)v2 - 1;
  v7 = 0;
  v8 = 0;
  while ( v7 <= v6 )
  {
    v8 = (v6 + v7) / 2;
    ItemPtr = (const WCHAR *)DSA_GetItemPtr(*a1, v8);
    v10 = CMenuMatchCommand::CompareTypes(a2, ItemPtr);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( v10 <= 0 )
      {
        if ( v8 > 0 )
        {
          do
          {
            v11 = v8 - 1;
            v12 = (const WCHAR *)DSA_GetItemPtr(*a1, v8 - 1);
            if ( CMenuMatchCommand::CompareTypes(a2, v12) )
              break;
            --v8;
          }
          while ( v11 > 0 );
        }
        return (unsigned int)v8;
      }
      v7 = v8 + 1;
    }
    else
    {
      v6 = v8 - 1;
    }
  }
  if ( v5 > 0 )
    return (unsigned int)v7;
  return (unsigned int)v8;
}
