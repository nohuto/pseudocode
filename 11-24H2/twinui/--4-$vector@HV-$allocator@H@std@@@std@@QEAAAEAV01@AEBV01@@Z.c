/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180241184
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18024125C (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180241308 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18024752C (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEAH_K@Z @ 0x18023DD40 (--$_Assign_counted_range@PEAH@-$vector@HV-$allocator@H@std@@@std@@AEAAXPEAH_K@Z.c)
 */

char **__fastcall std::vector<int>::operator=(char **a1, __int64 a2)
{
  if ( a1 != (char **)a2 )
    std::vector<int>::_Assign_counted_range<int *>(
      a1,
      *(char **)a2,
      (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2);
  return a1;
}
