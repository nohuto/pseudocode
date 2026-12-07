/*
 * XREFs of _lambda_d3d8473ab69012044bcca3ea676e23db_::__lambda_d3d8473ab69012044bcca3ea676e23db_
 * Callers:
 *     _CAPOProcessingHostObject::QueueNotification_::_1_::dtor$2
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_d3d8473ab69012044bcca3ea676e23db_::__lambda_d3d8473ab69012044bcca3ea676e23db_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)(a1 + 16));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
