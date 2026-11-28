/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1801EA3DC
 * Callers:
 *     ?GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EED20 (-GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>>(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0xB0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb;
  v5[3] = GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2;
  v5[4] = GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0;
  v5[5] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
  v5[6] = GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f;
  v5[7] = GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270;
  v5[8] = GUID_2c930d4f_6bbf_4fbc_9a51_28b6dbbd1c51;
  v5[9] = GUID_f657ae3a_8c2c_423b_b9a9_4e056a6a73ff;
  v5[10] = GUID_d3452088_fd66_48dd_ae79_d647a64e56bd;
  *a2 = 11;
  *a3 = v5;
  return 0LL;
}
