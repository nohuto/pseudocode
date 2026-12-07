/*
 * XREFs of ??1RoVariant@@QEAA@XZ
 * Callers:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$0
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$3
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$6
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$9
 *     _LaunchStoreForError_::_1_::dtor$18
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( ((*((_DWORD *)this + 2) - 3) & 0xFFFFFFFB) == 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
