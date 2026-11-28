/*
 * XREFs of ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z @ 0x1803A5568
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801B1FD0 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A5038 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

struct CPLMODULE *__fastcall _LoadCPLModuleAndAdd(int **a1, const unsigned __int16 *a2)
{
  struct CPLMODULE *CPLModule; // rbx
  int v4; // edi
  int *v5; // rcx
  _DWORD *ItemPtr; // rax

  CPLModule = CPL_LoadCPLModule(a2, 0);
  if ( CPLModule )
  {
    v4 = **a1;
    while ( 1 )
    {
      v5 = *a1;
      if ( --v4 < 0 )
        break;
      ItemPtr = DSA_GetItemPtr((HDSA)v5, v4);
      if ( ItemPtr && *(_QWORD *)ItemPtr == *((_QWORD *)CPLModule + 1) && ItemPtr[2] == *((_DWORD *)CPLModule + 4) )
        goto LABEL_9;
    }
    if ( DSA_InsertItem((HDSA)v5, 0x7FFFFFFF, (char *)CPLModule + 8) >= 0 )
      return CPLModule;
LABEL_9:
    CPL_ReleaseModuleReference(CPLModule);
    return 0LL;
  }
  return CPLModule;
}
