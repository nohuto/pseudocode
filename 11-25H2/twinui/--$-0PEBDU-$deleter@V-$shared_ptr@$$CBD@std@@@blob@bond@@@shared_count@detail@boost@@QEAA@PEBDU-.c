/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z @ 0x180239E94
 * Callers:
 *     ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z @ 0x180239BD0 (--$-0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV-$shared_ptr@$$CBD@std@@I@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  std::_Ref_count_base *v7; // rcx
  _QWORD *result; // rax
  std::_Ref_count_base *v9; // rcx

  *a1 = 0LL;
  try
  {
    v6 = operator new(0x28uLL);
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
    *((_QWORD *)v6 + 2) = a2;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 3) = *a3;
    *((_QWORD *)v6 + 4) = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    *a1 = v6;
    v7 = (std::_Ref_count_base *)a3[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = a1;
  }
  catch ( ... )
  {
    *a3 = 0LL;
    v9 = (std::_Ref_count_base *)a3[1];
    a3[1] = 0LL;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    throw;
  }
  return result;
}
