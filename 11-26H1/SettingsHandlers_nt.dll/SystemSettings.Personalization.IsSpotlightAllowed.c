/*
 * XREFs of ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::IsSpotlightAllowed(SystemSettings::Personalization *this)
{
  bool v1; // bl
  struct IUnknown v3; // [rsp+30h] [rbp+8h] BYREF

  winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v3);
  v1 = (unsigned int)_lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v3) != 2;
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v3);
  return v1;
}
