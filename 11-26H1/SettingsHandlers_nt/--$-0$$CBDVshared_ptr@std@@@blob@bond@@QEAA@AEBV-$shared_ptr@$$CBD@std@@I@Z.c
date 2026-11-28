/*
 * XREFs of ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x18005166C
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1800616FC (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1800517AC (--$-0PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU-.c)
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x18006181C (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::blob::blob(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rax
  const char *v6; // rax
  unsigned int v7; // r8d
  std::_Ref_count_base *v9[2]; // [rsp+20h] [rbp-20h]
  __int128 v10; // [rsp+30h] [rbp-10h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  *(_OWORD *)v9 = *(_OWORD *)a2;
  v6 = bond::detail::checked_add(*(bond::detail **)a2, 0LL, a3);
  *(_QWORD *)a1 = v6;
  v10 = *(_OWORD *)v9;
  boost::detail::shared_count::shared_count(a1 + 8, v6, &v10);
  *(_DWORD *)(a1 + 16) = a3;
  bond::detail::checked_add(*(bond::detail **)a1, (const char *)a3, v7);
  return a1;
}
