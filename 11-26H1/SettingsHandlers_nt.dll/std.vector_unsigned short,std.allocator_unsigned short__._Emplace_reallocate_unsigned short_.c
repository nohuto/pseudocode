/*
 * XREFs of ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z
 * Callers:
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??1_Reallocation_guard@?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@GV?$allocator@G@std@@@std@@AEAAXQEAG_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 *     memmove_0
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
  __int64 size_of; // rax
  char *v13; // rax
  __int16 v14; // cx
  __int64 v15; // rsi
  char *v16; // r15
  _BYTE *v17; // r8
  void *v18; // rcx
  _BYTE *v19; // rdx
  size_t v20; // r8
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  _WORD *v23; // [rsp+38h] [rbp-40h]
  _WORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<2>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v22[0] = a1;
  v22[2] = v3;
  v16 = &v13[2 * v5];
  *(_WORD *)v16 = v14;
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  v24 = v16 + 2;
  v23 = v16;
  if ( a2 == v17 )
  {
    v20 = v17 - v19;
  }
  else
  {
    memmove_0(v13, v19, a2 - (_BYTE *)*a1);
    v19 = a2;
    v20 = (_BYTE *)a1[1] - a2;
    v23 = (_WORD *)v15;
    v18 = v16 + 2;
  }
  memmove_0(v18, v19, v20);
  v22[1] = 0LL;
  std::vector<unsigned short>::_Change_array((__int64)a1, v15, v9, v3);
  std::vector<unsigned short>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v16;
}
