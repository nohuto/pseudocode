/*
 * XREFs of ?TryConvertModelTargetToSettingValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU4@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::Personalization::TryFindBackgroundFitIndex
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::TryConvertModelTargetToSettingValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2,
        HSTRING *a3,
        unsigned __int8 *a4)
{
  __int64 v6; // rdx
  int BackgroundFitIndex; // edi
  HSTRING *v9; // r8
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v6 = 963LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *a3 = 0LL;
  if ( !a4 )
  {
    v6 = 965LL;
    goto LABEL_3;
  }
  v12 = 0;
  *a4 = 0;
  BackgroundFitIndex = SystemSettings::Personalization::TryFindBackgroundFitIndex(a2, &v12);
  if ( BackgroundFitIndex < 0 )
  {
    v10 = 969LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundFitIndex);
    return (unsigned int)BackgroundFitIndex;
  }
  if ( v12 >= 0 )
  {
    BackgroundFitIndex = SystemSettings::DataModel::GetResourceStringById(*(&off_18040F4E8 + v12), a3, v9);
    if ( BackgroundFitIndex < 0 )
    {
      v10 = 974LL;
      goto LABEL_8;
    }
    *a4 = 1;
  }
  return 0LL;
}
