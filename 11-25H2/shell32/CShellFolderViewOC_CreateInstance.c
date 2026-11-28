/*
 * XREFs of CShellFolderViewOC_CreateInstance @ 0x1804E7230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CShellFolderViewOC_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  return ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>,ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>>::CreateInstance(
           a1,
           a2,
           a3);
}
