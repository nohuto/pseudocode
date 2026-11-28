/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800E9BF4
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
__int64 __fastcall bond::merge<std::allocator<char>>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // ebx
  boost::detail::sp_counted_base *v10; // rdx
  char v11; // al
  __int64 v12; // rax
  void *v14; // [rsp+28h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v15; // [rsp+30h] [rbp-18h] BYREF

  v4 = a4;
  v7 = *(_DWORD *)(a3 + 16);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a4 + 16);
    if ( v8 )
    {
      v9 = bond::detail::checked_add<unsigned int,unsigned int>(v7, v8);
      boost::allocate_shared_noinit<char [0],std::allocator<char>>(&v14, v10, v9);
      memcpy_0(v14, *(const void **)a3, *(unsigned int *)(a3 + 16));
      memcpy_0((char *)v14 + *(unsigned int *)(a3 + 16), *(const void **)v4, *(unsigned int *)(v4 + 16));
      bond::blob::blob(a1, &v14, v9);
      boost::detail::shared_count::~shared_count(&v15);
      return a1;
    }
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( !v11 )
    v4 = a3;
  *(_QWORD *)a1 = *(_QWORD *)v4;
  v12 = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(a1 + 8) = v12;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(v4 + 16);
  return a1;
}
