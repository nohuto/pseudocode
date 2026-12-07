/*
 * XREFs of ??$_Assign_counted_range@PEAI@?$vector@IV?$allocator@I@std@@@std@@AEAAXPEAI_K@Z
 * Callers:
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<unsigned int>::_Assign_counted_range<unsigned int *>(
        void **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // r10
  char *v9; // rcx
  char *result; // rax
  unsigned __int64 v11; // rbp

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    v11 = ((_BYTE *)a1[1] - v3) >> 2;
    if ( a3 > v11 )
    {
      std::_Copy_memmove_n<unsigned int *,unsigned int *>(a2, ((_BYTE *)a1[1] - v3) >> 2, *a1);
      v3 = (char *)a1[1];
      v9 = &a2[4 * v11];
      v4 -= v11;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
    }
    v7 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16>(v3, 4 * v8);
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    std::vector<unsigned int>::_Buy_raw(a1, v7);
    v3 = (char *)*a1;
  }
  v9 = a2;
LABEL_8:
  std::_Copy_memmove_n<unsigned int *,unsigned int *>(v9, v4, v3);
  result = &v3[4 * v4];
  a1[1] = result;
  return result;
}
