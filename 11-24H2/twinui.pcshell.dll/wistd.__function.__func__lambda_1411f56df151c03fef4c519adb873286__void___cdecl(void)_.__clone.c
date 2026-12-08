/*
 * XREFs of wistd::__function::__func__lambda_1411f56df151c03fef4c519adb873286__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_1411f56df151c03fef4c519adb873286__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = &off_180796228;
  a2[1] = *(_QWORD *)(a1 + 8);
  return Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)(a2 + 1));
}
