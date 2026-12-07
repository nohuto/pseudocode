/*
 * XREFs of ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 * Callers:
 *     ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callees:
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 */

float CLivePreview::GetAnimationDuration()
{
  float result; // xmm0_4
  int v1; // r8d
  int v2; // r8d

  result = FLOAT_0_001;
  if ( CDesktopManager::IsWindowAnimationEnabled() )
  {
    if ( v1 && (v2 = v1 - 1) != 0 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
      {
        return FLOAT_0_15000001;
      }
    }
    else
    {
      return FLOAT_0_2;
    }
  }
  return result;
}
