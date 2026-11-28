/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x1800517AC
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x18005166C (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAA@$$QEAU012@@Z @ 0x18005874C (--0-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QEAA@$$QEAU012@@Z.c)
 *     ??0sp_counted_base@detail@boost@@QEAA@XZ @ 0x180059CD4 (--0sp_counted_base@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  boost::detail::sp_counted_base *v6; // rax
  _QWORD *v7; // r9
  __int64 v8; // r9
  std::_Ref_count_base *v9; // rcx
  _QWORD *result; // rax
  std::_Ref_count_base *v11; // rcx

  *a1 = 0LL;
  try
  {
    v6 = (boost::detail::sp_counted_base *)operator new(0x28uLL);
    boost::detail::sp_counted_base::sp_counted_base(v6);
    *v7 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
    v7[2] = a2;
    bond::blob::deleter<std::shared_ptr<char const>>::deleter<std::shared_ptr<char const>>(v7 + 3, a3);
    *a1 = v8;
    v9 = (std::_Ref_count_base *)a3[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    result = a1;
  }
  catch ( ... )
  {
    *a3 = 0LL;
    v11 = (std::_Ref_count_base *)a3[1];
    a3[1] = 0LL;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    throw;
  }
  return result;
}
