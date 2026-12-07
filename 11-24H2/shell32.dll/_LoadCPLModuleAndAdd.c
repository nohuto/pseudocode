/*
 * XREFs of ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 */

struct CPLMODULE *__fastcall _LoadCPLModuleAndAdd(int **a1, WCHAR *a2)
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
      {
        break;
      }
      ItemPtr = DSA_GetItemPtr((HDSA)v5, v4);
      if ( ItemPtr && *(_QWORD *)ItemPtr == *((_QWORD *)CPLModule + 1) && ItemPtr[2] == *((_DWORD *)CPLModule + 4) )
      {
        goto LABEL_9;
      }
    }
    if ( DSA_InsertItem((HDSA)v5, 0x7FFFFFFF, (char *)CPLModule + 8) >= 0 )
    {
      return CPLModule;
    }
LABEL_9:
    CPL_ReleaseModuleReference(CPLModule);
    return 0LL;
  }
  return CPLModule;
}
