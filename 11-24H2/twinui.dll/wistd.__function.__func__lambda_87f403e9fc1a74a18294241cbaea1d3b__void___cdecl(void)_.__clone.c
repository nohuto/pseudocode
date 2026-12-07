/*
 * XREFs of wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = &off_1803FF1A8;
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = *(_QWORD *)(a1 + 16);
  return Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 2);
}
