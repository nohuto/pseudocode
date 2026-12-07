/*
 * XREFs of CClientExtractIcon_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CClientExtractIcon_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( !a1 )
  {
    return ATL::CComCreator<ATL::CComObject<CClientExtractIcon>>::CreateInstance(0LL, a2, a3);
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  return 2147746064LL;
}
