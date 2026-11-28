/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180272B48
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180167010 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801DF504 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBC84 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 *     ??1_Reallocation_guard@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180272D40 (--1_Reallocation_guard@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@.c)
 *     ?_Change_array@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@_K1@Z @ 0x1802735E0 (-_Change_array@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeSta.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 size_of; // rax
  _QWORD *v7; // rbp
  _QWORD *v8; // rax
  _QWORD *v9; // r9
  _QWORD *v10; // r8
  _QWORD *v11; // r10
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // r8
  _QWORD *v16; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-28h]
  _QWORD *v18; // [rsp+38h] [rbp-20h]
  _QWORD *v19; // [rsp+40h] [rbp-18h]

  v2 = 0x555555555555555LL;
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 4);
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 4);
  v5 = v4 >> 1;
  if ( v4 <= 0x555555555555555LL - (v4 >> 1) )
  {
    v2 = v5 + v4;
    if ( v5 + v4 < 0x12C )
      v2 = 300LL;
  }
  size_of = std::_Get_size_of_n<48>(v2);
  v16 = a1;
  v17 = v2;
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v18 = &v7[6 * v3];
  v8 = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
         v18,
         300 - v3);
  v9 = (_QWORD *)a1[1];
  v10 = v7;
  v11 = (_QWORD *)*a1;
  v19 = v8;
  while ( v11 != v9 )
  {
    *v10 = *v11;
    v10[1] = v11[1];
    std::wstring::wstring((__int64)(v10 + 2), (__int64)(v11 + 2));
    v10 = (_QWORD *)(v12 + 48);
    v11 = (_QWORD *)(v13 + 48);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>((__int64)v10, (__int64)v10);
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Change_array(
    a1,
    v7,
    v14,
    v2,
    v16,
    0LL,
    v17,
    v18,
    v19);
  return std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Reallocation_guard::~_Reallocation_guard(&v16);
}
