/*
 * XREFs of ??B?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 * Callers:
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationView>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
