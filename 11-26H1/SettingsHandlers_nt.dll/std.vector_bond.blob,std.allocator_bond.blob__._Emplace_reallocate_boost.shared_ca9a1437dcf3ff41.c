/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z
 *     ??1_Reallocation_guard@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAXQEAVblob@bond@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<bond::blob>::_Emplace_reallocate<boost::shared_ptr<char [0]> &,unsigned int &,unsigned int &>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v8; // r15
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 size_of; // rax
  void *v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v21; // [rsp+20h] [rbp-58h] BYREF
  void *v22; // [rsp+28h] [rbp-50h]
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+40h] [rbp-38h]

  v8 = (a2 - *a1) / 24;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v10 = 0xAAAAAAAAAAAAAAALL;
  if ( v9 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v11 = v9 + 1;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v13 = v12 >> 1;
  if ( v12 <= 0xAAAAAAAAAAAAAAALL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
    {
      v10 = v11;
    }
  }
  size_of = std::_Get_size_of_n<24>(v10);
  v15 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v16 = (__int64)v15 + 24 * v8;
  v21 = a1;
  v22 = v15;
  v23 = v10;
  v24 = v16 + 24;
  v25 = v16 + 24;
  bond::blob::blob(v16, a3, *a4, *a5);
  v24 = v16;
  v17 = a1[1];
  v18 = (__int64)v15;
  v19 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<bond::blob *>(v19, a2, (__int64)v15);
    v24 = (__int64)v15;
    v18 = v16 + 24;
    v17 = a1[1];
    v19 = a2;
  }
  std::_Uninitialized_move<bond::blob *>(v19, v17, v18);
  v22 = 0LL;
  std::vector<bond::blob>::_Change_array((__int64)a1, (__int64)v15, v11, v10);
  std::vector<bond::blob>::_Reallocation_guard::~_Reallocation_guard((__int64)&v21);
  return v16;
}
