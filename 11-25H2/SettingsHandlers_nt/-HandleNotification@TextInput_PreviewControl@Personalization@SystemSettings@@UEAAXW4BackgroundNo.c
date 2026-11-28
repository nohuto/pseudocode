/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801DC490
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ @ 0x1801E0A50 (-UpdatePreviewImageStream@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  const WCHAR *v7; // rdx
  unsigned int v8; // r8d

  if ( a2 == 6 )
    goto LABEL_10;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
      SystemSettings::Personalization::TextInput_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 240));
      goto LABEL_4;
    }
    if ( a2 != 4 )
    {
      if ( a2 != 3 )
        return;
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 240),
        L"FillType",
        a3);
      goto LABEL_11;
    }
LABEL_10:
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    SystemSettings::Personalization::TextInput_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 240));
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageVisibility", v8);
    v7 = L"PreviewImageTileVisibility";
    goto LABEL_12;
  }
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
  SystemSettings::Personalization::TextInput_PreviewControl::UpdatePreviewImageStream((SystemSettings::Personalization::TextInput_PreviewControl *)(a1 - 240));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageVisibility", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PreviewImageTileVisibility", v5);
LABEL_4:
  v7 = L"BackgroundColor";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v7, v6);
}
