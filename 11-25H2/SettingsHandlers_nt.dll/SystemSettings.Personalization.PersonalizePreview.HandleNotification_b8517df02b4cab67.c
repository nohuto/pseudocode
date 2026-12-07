/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     ??R_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@QEBA@PEAVCCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const unsigned __int16 *v3; // rdx

  if ( a2 == 6 )
  {
    goto LABEL_10;
  }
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
      {
        return;
      }
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"FillType");
      goto LABEL_11;
    }
LABEL_10:
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
      (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
      0);
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
    v3 = L"PreviewImageTileVisibility";
    goto LABEL_12;
  }
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
    (SystemSettings::Personalization::PersonalizePreview *)(a1 - 208),
    0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageVisibility");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"PreviewImageTileVisibility");
LABEL_4:
  v3 = L"BackgroundColor";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
