/*
 * XREFs of std::_Func_impl_no_alloc__lambda_dfcf4b058bef382caaf29b5b3b08e894__void_::_Do_call @ 0x180128EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_dfcf4b058bef382caaf29b5b3b08e894__void_::_Do_call(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 240LL) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    (const WCHAR *)&stru_18030F398);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    L"Value");
}
