/*
 * XREFs of Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___ @ 0x180308890
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030D334 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long___lambda_e26478b1edb2f4374b9d32d2e53e6787___ @ 0x180308C84 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharable.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___(
        volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___1_unsigned_long___lambda_e26478b1edb2f4374b9d32d2e53e6787___(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v4,
      v3);
  }
  return a1;
}
