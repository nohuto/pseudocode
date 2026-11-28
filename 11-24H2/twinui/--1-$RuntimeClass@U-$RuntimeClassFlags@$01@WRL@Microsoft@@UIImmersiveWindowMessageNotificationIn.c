/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180108494
 * Callers:
 *     _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$3 @ 0x1803B6E60 (_Microsoft--WRL--Details--Make_CMessageNotificationHolder_unsigned_int_-_IImmersive_ea_1803B6E60.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882_____lambda_21606eb74f5d2ea88418dbfe02af0882____::_1_::dtor$3 @ 0x1803BDDBE (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d.c)
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$0 @ 0x1803C3D76 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 12) = -1073741823;
}
