/*
 * XREFs of ?SetModelUpdateFailed@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::SetModelUpdateFailed(
        SystemSettings::Speech::CVoiceTypingFluidDictationSetting *this,
        char a2)
{
  char v3; // al
  bool v4; // di
  char v5; // al

  v4 = 0;
  if ( a2 )
  {
    v3 = *((_BYTE *)this + 216);
    *((_BYTE *)this + 216) = 0;
    if ( v3 )
    {
      v4 = 1;
    }
  }
  v5 = *((_BYTE *)this + 218);
  *((_BYTE *)this + 218) = a2;
  if ( v5 != a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180382A98);
  }
  if ( v4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180364C70);
  }
}
