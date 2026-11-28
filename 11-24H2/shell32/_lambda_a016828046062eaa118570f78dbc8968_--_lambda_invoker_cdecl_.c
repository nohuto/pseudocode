/*
 * XREFs of _lambda_a016828046062eaa118570f78dbc8968_::_lambda_invoker_cdecl_ @ 0x180534E90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801D3B60 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_a016828046062eaa118570f78dbc8968_::_lambda_invoker_cdecl_(IUnknown *a1, unsigned int a2)
{
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_INameSpaceTreeControl, &GUID_5925316d_20b6_4ff9_a980_96482aa885de, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&ppvOut);
  return 1;
}
