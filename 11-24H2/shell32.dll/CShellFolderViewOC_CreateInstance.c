/*
 * XREFs of CShellFolderViewOC_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>,ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>>::CreateInstance(
           a1,
           a2,
           a3);
}
