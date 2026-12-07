/*
 * XREFs of ??$_Assign_counted_range@PEAPEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAXPEAPEBVCDWMDisplay@@_K@Z
 * Callers:
 *     ?SetChangeContextInfo@CDisplayAnimatedVisual@@QEAAXPEAVCDWMDisplaySet@@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEAPEAXPEAPEAX@std@@YAPEAPEAXPEAPEAX_K0@Z
 *     ?_Clear_and_reserve_geometric@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAX_K@Z
 */

char *__fastcall std::vector<CDWMDisplay const *>::_Assign_counted_range<CDWMDisplay const * *>(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v7; // rcx
  char *result; // rax
  unsigned __int64 v9; // rbp

  v3 = *(char **)a1;
  v4 = a3;
  if ( a3 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    v9 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 3;
    if ( a3 > v9 )
    {
      std::_Copy_memmove_n<void * *,void * *>(a2, (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 3, *(void **)a1);
      v3 = *(char **)(a1 + 8);
      v7 = &a2[8 * v9];
      v4 -= v9;
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<CDWMDisplay const *>::_Clear_and_reserve_geometric(a1, a3);
    v3 = *(char **)a1;
  }
  v7 = a2;
LABEL_4:
  std::_Copy_memmove_n<void * *,void * *>(v7, v4, v3);
  result = &v3[8 * v4];
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
