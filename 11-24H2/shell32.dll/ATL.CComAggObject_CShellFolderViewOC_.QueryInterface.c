/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(__int64 a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx
  const struct _GUID *v3; // rdx
  void **v4; // r8
  char *v5; // r9

  v2 = 0;
  if ( (unsigned int)ATL::InlineIsEqualUnknown(a2) )
  {
    if ( !v4 )
    {
      return 2147500035LL;
    }
    *v4 = v5;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    return (unsigned int)ATL::AtlInternalQueryInterface(
                           v5 + 16,
                           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CShellFolderViewOC::_GetEntries'::`2'::_entries,
                           v3,
                           v4);
  }
  return v2;
}
