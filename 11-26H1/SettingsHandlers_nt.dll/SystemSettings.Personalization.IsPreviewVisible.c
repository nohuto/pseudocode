/*
 * XREFs of ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::IsPreviewVisible(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v4, a2);
  *(_BYTE *)this = v4 != 1;
  return 0LL;
}
