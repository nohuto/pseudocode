/*
 * XREFs of ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B217C
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802FFF10 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802FFFB0 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180300260 (-put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Win.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1803002E0 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180300350 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180300460 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??$DoInvoke@V_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@@Z @ 0x180327994 (--$DoInvoke@V_lambda_6de01c950feb3aff80ddbbad7ede40bd_@@@-$EventSource@UIPropertyChangedEventHan.c)
 *     ??$DoInvoke@V_lambda_6079ae4647c357f81573b2312ff27029_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_6079ae4647c357f81573b2312ff27029_@@@Z @ 0x180327A30 (--$DoInvoke@V_lambda_6079ae4647c357f81573b2312ff27029_@@@-$EventSource@UIBindableVectorChangedEv.c)
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18032AE00 (-AddInternal@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOpti.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x18032B95C (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18032E410 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x18032EFBC (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180330440 (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x180331044 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x18053EF80 (-QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z.c)
 *     ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x18053F130 (-RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ.c)
 *     ?StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x18053F1B0 (-StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ.c)
 *     ?StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x18053F1F0 (-StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ.c)
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18053F230 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall Microsoft::WRL::Wrappers::SRWLock::LockExclusive(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  AcquireSRWLockExclusive(a2);
  *a1 = a2;
  return a1;
}
