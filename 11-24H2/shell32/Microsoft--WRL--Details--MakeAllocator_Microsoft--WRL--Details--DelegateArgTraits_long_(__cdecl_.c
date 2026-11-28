/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____ @ 0x18022F760
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_349510674f4f1714ac25866761dcdaae___ @ 0x180534EF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_349510674f4f1714ac25866761dcdaae___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___ @ 0x180534F98 (Windows--Internal--ComTaskPool--QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180596408 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&__1_IPopupWindow___IPopupCommand_____lambda_ec1faf3780b50c0982032afb3f78ef2c__const_&_ @ 0x1805A55F4 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1805A55F4.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand_____::_MakeAllocator_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_ec1faf3780b50c0982032afb3f78ef2c__const____1_IPopupWindow___IPopupCommand_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
