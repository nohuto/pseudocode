/*
 * XREFs of CStartMenuPin_CreateInstance @ 0x180215AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartMenuPin_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CStartMenuPin>>::CreateInstance();
  else
    return ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(0LL, a2, a3);
}
