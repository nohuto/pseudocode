/*
 * XREFs of ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180156720
 * Callers:
 *     ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180162DFC (-Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetS.c)
 *     ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801630E8 (-Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVL_ea_1801630E8.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180204150 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx

  v3 = *a2;
  v4 = *a1;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
