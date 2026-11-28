/*
 * XREFs of ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z @ 0x1800D7488
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800DD390 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180210C2C (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18007EEF8 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ??$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z @ 0x1800D7964 (--$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z.c)
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800E1158 (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v7; // rbp
  __int64 v8; // r10
  char *v9; // rcx
  char *result; // rax
  unsigned __int64 v11; // rbp

  v3 = *a1;
  v4 = a3;
  if ( a3 <= (a1[2] - *a1) >> 2 )
  {
    v11 = (a1[1] - v3) >> 2;
    if ( a3 > v11 )
    {
      std::_Copy_memmove_n<unsigned int *,unsigned int *>(a2);
      v3 = a1[1];
      v9 = &a2[4 * v11];
      v4 -= v11;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
    v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16>(v3, 4 * v8);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<unsigned int>::_Buy_raw(a1, v7);
    v3 = *a1;
  }
  v9 = a2;
LABEL_8:
  std::_Copy_memmove_n<unsigned int *,unsigned int *>(v9);
  result = &v3[4 * v4];
  a1[1] = result;
  return result;
}
