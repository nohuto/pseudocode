/*
 * XREFs of ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1801457BC
 * Callers:
 *     ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x180145F8C (--$merge@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Vblob@bond@@@std@@@std@@@std@.c)
 *     ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x180146074 (--$merge@V-$allocator@D@std@@@bond@@YA-AVblob@0@AEBV-$allocator@D@std@@AEBV10@1@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180149A64 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800435C8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1800AE2D0 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$?0U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@?$sp_array_creator@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@AEBU?$noinit_adaptor@V?$allocator@D@std@@@2@_K@Z @ 0x180143DB4 (--$-0U-$noinit_adaptor@V-$allocator@D@std@@@boost@@@-$sp_array_creator@U-$noinit_adaptor@V-$allo.c)
 *     ??1?$sp_array_result@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@V?$sp_array_base@V?$sp_array_state@U?$noinit_adaptor@V?$allocator@D@std@@@boost@@@detail@boost@@@detail@2@@detail@boost@@QEAA@XZ @ 0x180146E84 (--1-$sp_array_result@U-$noinit_adaptor@V-$allocator@D@std@@@boost@@V-$sp_array_base@V-$sp_array_.c)
 */

_QWORD *__fastcall boost::allocate_shared_noinit<char [0],std::allocator<char>>(
        _QWORD *a1,
        volatile signed __int32 *a2,
        __int64 a3)
{
  size_t size_of; // rax
  _QWORD *v6; // rax
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  volatile signed __int32 *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  boost::detail::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::sp_array_creator<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(
    (__int64)v8,
    (__int64)a2,
    a3);
  size_of = std::_Get_size_of_n<8>(v9);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = 0LL;
  v11 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *v6 = &boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>::`vftable';
  v6[3] = a3;
  *a1 = v6 + 4;
  a1[1] = v6;
  boost::detail::shared_count::~shared_count(&v11);
  boost::detail::sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>::~sp_array_result<boost::noinit_adaptor<std::allocator<char>>,boost::detail::sp_array_base<boost::detail::sp_array_state<boost::noinit_adaptor<std::allocator<char>>>>>(v8);
  return a1;
}
