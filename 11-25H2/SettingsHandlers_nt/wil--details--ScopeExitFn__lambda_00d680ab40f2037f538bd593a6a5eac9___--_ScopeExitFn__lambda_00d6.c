/*
 * XREFs of wil::details::ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___::_ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___ @ 0x18009815C
 * Callers:
 *     _SystemSettings::DataModel::CAnimationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802D1F19 (_SystemSettings--DataModel--CAnimationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___::_ScopeExitFn__lambda_00d680ab40f2037f538bd593a6a5eac9___(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 265LL) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      (const WCHAR *)&stru_180364C70,
      a3);
  }
}
