/*
 * XREFs of _lambda_fdc7f6ecca52d1c9c7cd4db8cd43c1d8_::_lambda_fdc7f6ecca52d1c9c7cd4db8cd43c1d8_
 * Callers:
 *     ?RegisterForPresentationEvents@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_fdc7f6ecca52d1c9c7cd4db8cd43c1d8_::_lambda_fdc7f6ecca52d1c9c7cd4db8cd43c1d8_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 *v5; // rcx

  v3 = *a3;
  *a1 = a2;
  v5 = a1 + 1;
  *v5 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  return a1;
}
