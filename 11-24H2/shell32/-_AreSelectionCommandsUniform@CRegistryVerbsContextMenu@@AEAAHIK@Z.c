/*
 * XREFs of ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803AEB68
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18002EB98 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ??1?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ @ 0x1802BC7A8 (--1-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAA@XZ.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z @ 0x1803AEA2C (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIPEAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1803AEBFC (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
        CRegistryVerbsContextMenu *this,
        unsigned int i,
        unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned int j; // edi
  HDSA v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = 1;
  v9 = DSA_Create(1040, 4);
  if ( v9 && (int)CRegistryVerbsContextMenu::_AddFirstItemToCommandArray((HDSA *)this, i, &v9) >= 0 )
  {
    for ( j = 1; j < a3; ++j )
    {
      if ( (unsigned int)CRegistryVerbsContextMenu::_CompareItemToCommandArray(
                           this,
                           i,
                           j,
                           (struct CMenuMatchCommand *)&v9) )
      {
        v6 = 0;
        break;
      }
    }
  }
  CLookupTable<CNonFileTable,LOOKUP_ENTRY>::~CLookupTable<CNonFileTable,LOOKUP_ENTRY>(&v9);
  return v6;
}
