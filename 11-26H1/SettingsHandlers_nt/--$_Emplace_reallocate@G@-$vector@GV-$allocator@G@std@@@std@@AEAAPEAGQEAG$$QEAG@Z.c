/*
 * XREFs of ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z @ 0x18007736C
 * Callers:
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007B434 (-GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18001F010 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ @ 0x180047ED4 (-_Xlength@-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@.c)
 *     ??1_Reallocation_guard@?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x1800796C4 (--1_Reallocation_guard@-$vector@GV-$allocator@G@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z @ 0x18007EF7C (-_Change_array@-$vector@GV-$allocator@G@std@@@std@@AEAAXQEAG_K1@Z.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short>::_Emplace_reallocate<unsigned short>(
        const void **a1,
        _BYTE *a2,
        __int16 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int16 v14; // cx
  char *v15; // rsi
  char *v16; // r15
  _BYTE *v17; // r8
  void *v18; // rcx
  _BYTE *v19; // rdx
  size_t v20; // r8
  const void **v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  _WORD *v25; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<2>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v22 = a1;
  v23 = v3;
  v16 = &v13[2 * v5];
  *(_WORD *)v16 = v14;
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  v25 = v16 + 2;
  v24 = v16;
  if ( a2 == v17 )
  {
    v20 = v17 - v19;
  }
  else
  {
    memmove_0(v13, v19, a2 - (_BYTE *)*a1);
    v19 = a2;
    v20 = (_BYTE *)a1[1] - a2;
    v24 = v15;
    v18 = v16 + 2;
  }
  memmove_0(v18, v19, v20);
  std::vector<unsigned short>::_Change_array(a1, v15, v9, v3, v22, 0LL, v23, v24, v25);
  std::vector<unsigned short>::_Reallocation_guard::~_Reallocation_guard(&v22);
  return v16;
}
