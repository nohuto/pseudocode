/*
 * XREFs of ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9348
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E9B0C (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E9BF4 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EE1A4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18001F03C (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005AF34 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??1?$sp_array_result@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@XZ @ 0x1800EAD98 (--1-$sp_array_result@U-$noinit_adaptor@V-$allocator@D@std@@@boost@@V-$sp_array_base@V-$sp_array_.c)
 */

_QWORD *__fastcall boost::allocate_shared_noinit<char [0],std::allocator<char>>(
        _QWORD *a1,
        boost::detail::sp_counted_base *a2,
        __int64 a3)
{
  size_t size_of; // rax
  _DWORD *v6; // rax
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  boost::detail::sp_counted_base *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v9 = (unsigned __int64)(a3 + 39) >> 3;
  size_of = std::_Get_size_of_n<8>(v9);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v10 = 0LL;
  v11 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>::`vftable';
  *((_QWORD *)v6 + 3) = a3;
  *a1 = v6 + 8;
  a1[1] = v6;
  boost::detail::shared_count::~shared_count(&v11);
  boost::detail::sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::~sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(v8);
  return a1;
}
