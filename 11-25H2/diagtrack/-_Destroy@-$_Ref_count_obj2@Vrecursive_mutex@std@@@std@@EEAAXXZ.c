/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@Vrecursive_mutex@std@@@std@@EEAAXXZ @ 0x180250E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj2<std::recursive_mutex>::_Destroy(__int64 a1)
{
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 16));
}
