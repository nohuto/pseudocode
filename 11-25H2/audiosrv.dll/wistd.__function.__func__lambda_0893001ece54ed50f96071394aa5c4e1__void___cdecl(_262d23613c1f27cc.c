/*
 * XREFs of wistd::__function::__func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl(void)_::___func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 */

void **__fastcall wistd::__function::__func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl_void__::___func__lambda_0893001ece54ed50f96071394aa5c4e1__void___cdecl_void__(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<void (enum wil::RegistryChangeKind)>::`vftable';
  *a1 = &wistd::__function::__base<void (enum wil::RegistryChangeKind)>::`vftable';
  return result;
}
