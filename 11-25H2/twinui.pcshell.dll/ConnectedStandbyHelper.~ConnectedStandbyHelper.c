/*
 * XREFs of ??1ConnectedStandbyHelper@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VConnectedStandbyHelper@@@std@@EEAAXXZ
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall ConnectedStandbyHelper::~ConnectedStandbyHelper(ConnectedStandbyHelper *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decwref(v3);
  }
}
