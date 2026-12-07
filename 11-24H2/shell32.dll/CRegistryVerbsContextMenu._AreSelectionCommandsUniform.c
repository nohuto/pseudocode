/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z
 *     DSA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(HDSA *this, int i, unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned int j; // edi
  HDSA v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v9 = DSA_Create(1040, 4);
  if ( v9 && (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray(this, i, &v9) >= 0 )
  {
    for ( j = 1; j < a3; ++j )
    {
      if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(this, i, j, &v9) )
      {
        v6 = 0;
        break;
      }
    }
  }
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>(&v9);
  return v6;
}
