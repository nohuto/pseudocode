/*
 * XREFs of std::_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_::_Copy @ 0x180072410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x18006EC38 (-InternalAddRef@-$ComPtr@VCCursor@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r10

  *a2 = off_180294C88;
  a2[1] = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CCursor>::InternalAddRef(a2 + 1);
  return v2;
}
