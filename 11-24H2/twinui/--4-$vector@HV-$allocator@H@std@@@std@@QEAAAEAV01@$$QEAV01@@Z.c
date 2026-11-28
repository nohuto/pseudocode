/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180241130
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802412A0 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x1800DA5A4 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

__int64 *__fastcall std::vector<int>::operator=(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    std::vector<int>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
