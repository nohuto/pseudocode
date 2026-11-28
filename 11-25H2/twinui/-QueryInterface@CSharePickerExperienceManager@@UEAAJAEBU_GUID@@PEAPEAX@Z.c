/*
 * XREFs of ?QueryInterface@CSharePickerExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FC940
 * Callers:
 *     ?QueryInterface@CSharePickerExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FC950 (-QueryInterface@CSharePickerExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FC960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePick.c)
 *     ?QueryInterface@CSharePickerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FC970 (-QueryInterface@CSharePickerExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIApplicationFrameEventHandler@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FC980 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1801FC980.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>>(
           this,
           a2,
           a3);
}
