/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::QueryInterface(char *a1, struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 8))(*((_QWORD *)a1 + 8));
  if ( (int)result < 0 && a1 + 104 != *((char **)a1 + 8) )
  {
    return ATL::AtlInternalQueryInterface(
             a1,
             (const struct ATL::_ATL_INTMAP_ENTRY *)&`CStartMenuPin::_GetEntries'::`2'::_entries,
             a2,
             a3);
  }
  return result;
}
