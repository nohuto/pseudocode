/*
 * XREFs of _lambda_4ee0b6da45287122f28359a1e58fa0f6_::_lambda_4ee0b6da45287122f28359a1e58fa0f6_
 * Callers:
 *     ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_4ee0b6da45287122f28359a1e58fa0f6_::_lambda_4ee0b6da45287122f28359a1e58fa0f6_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  return a1;
}
