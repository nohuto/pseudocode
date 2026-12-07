/*
 * XREFs of ??1?$ComPtr@VSwitchItem@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SwitchItem_SwitchItem_IApplicationView___&_enum_GroupingType_&__::_1_::dtor$2
 *     _SwitchItem_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItem>::~ComPtr<SwitchItem>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<SwitchItem>::InternalRelease(a1);
}
