/*
 * XREFs of CTaskbandPin_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CTaskbandPin_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 )
  {
    return ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance(a1, a2, a3);
  }
  else
  {
    return ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(0LL, (const struct _GUID *)a2, (void **)a3);
  }
}
