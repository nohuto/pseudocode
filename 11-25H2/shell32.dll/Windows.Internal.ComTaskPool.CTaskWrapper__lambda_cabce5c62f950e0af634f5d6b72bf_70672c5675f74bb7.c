/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>::~CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
}
