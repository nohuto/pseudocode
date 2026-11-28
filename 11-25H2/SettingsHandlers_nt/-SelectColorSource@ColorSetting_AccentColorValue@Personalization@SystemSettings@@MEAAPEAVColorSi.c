/*
 * XREFs of ?SelectColorSource@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAPEAVColorSingleton@23@XZ @ 0x18018A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct SystemSettings::Personalization::ColorSingleton *__fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::SelectColorSource(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this)
{
  return (struct SystemSettings::Personalization::ColorSingleton *)&SystemSettings::Personalization::g_ColorSingleton;
}
