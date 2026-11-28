/*
 * XREFs of ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021643C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180067E40 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180068378 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     _lambda_4ad9b64675b680e7ce0c253ed5e31955_::operator() @ 0x1801ECBA0 (_lambda_4ad9b64675b680e7ce0c253ed5e31955_--operator().c)
 *     _lambda_ce5c4f119359ce6a049042fc53fbda63_::operator() @ 0x1801ECDF4 (_lambda_ce5c4f119359ce6a049042fc53fbda63_--operator().c)
 *     ?NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z @ 0x1801F0550 (-NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z.c)
 *     ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x1801F05D0 (-NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F07B0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F19E0 (-OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801F1F90 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F3858 (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FBEC0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801FCEB0 (-OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x180205EB0 (-FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ.c)
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x180206ADC (-HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z.c)
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802079B0 (-NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180208310 (-OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x1802091A8 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x1802316C0 (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x180231878 (-SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x180231AB4 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180231E2C (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x180231FD4 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x180233818 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x180084838 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 */

__int64 __fastcall CSingleViewShellExperience::Reactivate(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        struct IUnknown *a4)
{
  return ExperienceManagerUtils::RaiseReactivatedEvent(
           *((ExperienceManagerUtils **)this + 3),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 34),
           *((HSTRING *)this + 1),
           *((HSTRING *)this + 2),
           a2,
           (HSTRING)a3,
           a4);
}
