/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180268144
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180267F70 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x180135FC4 (--$_Assign_counted_range@PEAI@-$vector@IV-$allocator@I@std@@@std@@AEAAXPEAI_K@Z.c)
 */

char **__fastcall std::vector<int>::operator=(char **a1, __int64 a2)
{
  if ( a1 != (char **)a2 )
    std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
      a1,
      *(char **)a2,
      (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2);
  return a1;
}
