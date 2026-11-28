/*
 * XREFs of ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1802F7530
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1802F8280 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180309490 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VKeyboardNavigationBehaviorFactory@@@12@XZ @ 0x1802F56A0 (--$Make@VKeyboardNavigationBehaviorFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VKeyboardNa.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1802F7040 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 KeyboardNavigationBehaviorFactory::Register(void)
{
  void *v0; // rbx
  int v1; // edi
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Details::Make<KeyboardNavigationBehaviorFactory,>(&v3);
  v0 = v3;
  if ( v3 )
  {
    v3 = 0LL;
    v1 = BehaviorEngineHelper::EnsureObject(&v3);
    if ( v1 >= 0 )
      v1 = (*(__int64 (__fastcall **)(void *, const wchar_t *, void *))(*(_QWORD *)v3 + 24LL))(
             v3,
             L"KeyboardNavigation",
             v0);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v3);
  }
  else
  {
    v1 = -2147467259;
  }
  if ( v0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v0 + 16LL))(v0);
  return (unsigned int)v1;
}
