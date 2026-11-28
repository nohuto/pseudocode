/*
 * XREFs of ?SetModelUpdateFailed@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAAX_N@Z @ 0x18012C5D0
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::SetModelUpdateFailed(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        char a2,
        unsigned int a3)
{
  char v4; // al
  bool v5; // di
  char v6; // al

  v5 = 0;
  if ( a2 )
  {
    v4 = *((_BYTE *)this + 216);
    *((_BYTE *)this + 216) = 0;
    if ( v4 )
      v5 = 1;
  }
  v6 = *((_BYTE *)this + 218);
  *((_BYTE *)this + 218) = a2;
  if ( v6 != a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180382A98, a3);
  if ( v5 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, a3);
}
