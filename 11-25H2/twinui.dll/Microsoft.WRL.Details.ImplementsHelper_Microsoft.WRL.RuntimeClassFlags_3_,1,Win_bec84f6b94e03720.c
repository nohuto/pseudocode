/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@68@UIDependentExperienceHandler@ModalExperienceHelpers@68@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@123@PEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  unsigned int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx

  v3 = *a2 + 1;
  *(GUID *)(a3 + 16LL * *a2) = GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219;
  v4 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v4) = GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db;
  v5 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v5) = GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79;
  v6 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v6) = GUID_6a5e657d_223a_4875_838b_c311ed73523b;
  v7 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v7) = GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2;
  v8 = 2LL * v3;
  v9 = v3 + 1;
  *(GUID *)(a3 + 8 * v8) = GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa;
  *(GUID *)(a3 + 16LL * (unsigned int)v9) = GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683;
  *a2 = v9 + 1;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
           v9,
           a2,
           a3);
}
