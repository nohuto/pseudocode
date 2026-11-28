/*
 * XREFs of ??$merge@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@std@@V?$allocator@D@2@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Vblob@bond@@@std@@@std@@@3@1@Z @ 0x1800E9B0C
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800EFBF8 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005AF34 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??$allocate_shared_noinit@$$BY0A@DV?$allocator@D@std@@@boost@@YA?AV?$shared_ptr@$$BY0A@D@0@AEBV?$allocator@D@std@@_K@Z @ 0x1800E9348 (--$allocate_shared_noinit@$$BY0A@DV-$allocator@D@std@@@boost@@YA-AV-$shared_ptr@$$BY0A@D@0@AEBV-.c)
 *     ??$checked_add@II@detail@bond@@YAIII@Z @ 0x1800E9844 (--$checked_add@II@detail@bond@@YAIII@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@I@Z @ 0x1800EA978 (--0blob@bond@@QEAA@AEBV-$shared_ptr@$$BY0A@D@boost@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::merge<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::blob>>>,std::allocator<char>>(
        __int64 a1,
        boost::detail::sp_counted_base *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  __int64 i; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v13; // [rsp+30h] [rbp-28h] BYREF

  v5 = a3;
  v7 = 0;
  v8 = 0;
  for ( i = a3; i != a4; i += 24LL )
    v8 = bond::detail::checked_add<unsigned int,unsigned int>(v8, *(_DWORD *)(i + 16));
  if ( v8 )
  {
    if ( v8 == *(_DWORD *)(v5 + 16) )
    {
      *(_QWORD *)a1 = *(_QWORD *)v5;
      v10 = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(a1 + 8) = v10;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(v5 + 16);
    }
    else
    {
      boost::allocate_shared_noinit<char [0],std::allocator<char>>(&v12, a2, v8);
      while ( v5 != a4 )
      {
        memcpy_0((void *)(v12 + v7), *(const void **)v5, *(unsigned int *)(v5 + 16));
        v7 += *(_DWORD *)(v5 + 16);
        v5 += 24LL;
      }
      bond::blob::blob(a1, &v12, v8);
      boost::detail::shared_count::~shared_count(&v13);
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  return a1;
}
