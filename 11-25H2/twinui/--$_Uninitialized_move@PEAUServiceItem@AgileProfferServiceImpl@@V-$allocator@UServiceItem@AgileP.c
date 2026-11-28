/*
 * XREFs of ??$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@0PEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x180271A38
 * Callers:
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x180271898 (--$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@-$vector@UServiceItem@AgileProffer.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x1800DA530 (--$_Destroy_range@V-$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceI.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rcx

  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_OWORD *)(v4 - 24);
      a3 = (_OWORD *)((char *)a3 + 40);
      *(_DWORD *)&v5[v4 - 8] = *(_DWORD *)(v4 - 8);
      v6 = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)&v5[v4] = v6;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      v4 += 40LL;
    }
    while ( v4 - 24 != a2 );
  }
  std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>((__int64)a3, (__int64)a3);
  return a3;
}
