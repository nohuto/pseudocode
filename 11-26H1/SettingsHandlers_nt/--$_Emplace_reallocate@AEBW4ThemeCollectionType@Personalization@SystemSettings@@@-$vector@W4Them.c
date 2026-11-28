/*
 * XREFs of ??$_Emplace_reallocate@AEBW4ThemeCollectionType@Personalization@SystemSettings@@@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAPEAW4ThemeCollectionType@Personalization@SystemSettings@@QEAW4234@AEBW4234@@Z @ 0x18010B210
 * Callers:
 *     ?LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180111290 (-LoadMissingCollectionsForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSetti.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800298F0 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??1_Reallocation_guard@?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ @ 0x1800796EC (--1_Reallocation_guard@-$vector@HV-$allocator@H@std@@@std@@QEAA@XZ.c)
 *     ?_Calculate_growth@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEBA_K_K@Z @ 0x18007EEF8 (-_Calculate_growth@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W.c)
 *     ?_Change_array@?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@AEAAXQEAW4ThemeCollectionType@Personalization@SystemSettings@@_K1@Z @ 0x18007EFE8 (-_Change_array@-$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V-$allocator@W4The.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

char *__fastcall std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Emplace_reallocate<enum SystemSettings::Personalization::ThemeCollectionType const &>(
        const void **a1,
        _BYTE *a2,
        int *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  size_t size_of; // rax
  char *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  char *v14; // r14
  _BYTE *v15; // r8
  void *v16; // rcx
  _BYTE *v17; // rdx
  size_t v18; // r8
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD *v21; // [rsp+38h] [rbp-40h]
  _DWORD *v22; // [rsp+40h] [rbp-38h]

  v5 = (a2 - (_BYTE *)*a1) >> 2;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<4>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = (__int64)v11;
  v20[0] = a1;
  v20[2] = v9;
  v14 = &v11[4 * v5];
  *(_DWORD *)v14 = v12;
  v15 = a1[1];
  v16 = v11;
  v17 = *a1;
  v22 = v14 + 4;
  v21 = v14;
  if ( a2 == v15 )
  {
    v18 = v15 - v17;
  }
  else
  {
    memmove_0(v11, v17, a2 - (_BYTE *)*a1);
    v17 = a2;
    v18 = (_BYTE *)a1[1] - a2;
    v21 = (_DWORD *)v13;
    v16 = v14 + 4;
  }
  memmove_0(v16, v17, v18);
  v20[1] = 0LL;
  std::vector<enum SystemSettings::Personalization::ThemeCollectionType>::_Change_array((__int64)a1, v13, v8, v9);
  std::vector<int>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
