/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a8fdb30c570873ae4409f38d66ea330f__void_::_Do_call @ 0x1801802D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a8fdb30c570873ae4409f38d66ea330f__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 256LL) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    (const WCHAR *)&stru_18038D2C8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
    L"Value",
    v4);
}
