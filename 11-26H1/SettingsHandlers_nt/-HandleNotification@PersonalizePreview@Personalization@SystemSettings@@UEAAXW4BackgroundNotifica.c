/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180176930
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180178350 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
        0);
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const WCHAR *)&stru_180317708);
      goto LABEL_11;
    }
LABEL_10:
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
      (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
      0);
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180317758);
    v3 = &stru_180317720;
    goto LABEL_12;
  }
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
    (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
    0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180317758);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180317720);
LABEL_4:
  v3 = &stru_18030C888;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)v3);
}
