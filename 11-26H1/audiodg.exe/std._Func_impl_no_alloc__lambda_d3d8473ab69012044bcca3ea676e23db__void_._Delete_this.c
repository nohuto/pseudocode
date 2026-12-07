/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d3d8473ab69012044bcca3ea676e23db__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07@std@@YAXPEAX_K@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_d3d8473ab69012044bcca3ea676e23db__void_::_Delete_this(
        __int64 *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(a1 + 3);
  v4 = (std::_Ref_count_base *)a1[2];
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  if ( a2 )
  {
    std::_Deallocate<8>(a1);
  }
}
