/*
 * XREFs of ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800C0B8C
 * Callers:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1801055D4 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18035C770 (-RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x18035CF20 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x18035BD40 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 *     ??$ActivateInstance@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIHardwareConfirmatorHost@HardwareConfirmator@Internal@1@@Z @ 0x18035BD98 (--$ActivateInstance@UIHardwareConfirmatorHost@HardwareConfirmator@Internal@Windows@@@Foundation@.c)
 *     ??$Callback@U?$IEventHandler@_N@Foundation@Windows@@VCAudioFlyoutController@@PEAUIInspectable@@_N@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@PEAVCAudioFlyoutController@@P83@EAAJPEAUIInspectable@@_N@Z@Z @ 0x18035BE34 (--$Callback@U-$IEventHandler@_N@Foundation@Windows@@VCAudioFlyoutController@@PEAUIInspectable@@_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioFlyoutController::RegisterConfirmatorHost(
        CAudioFlyoutController *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // r14
  __int64 v4; // rbx
  HRESULT Service; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, char *); // rbx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r9
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v14[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    v4 = *(_QWORD *)Windows::Internal::StringReference::StringReference(v14, (const unsigned __int16 (*)[61])a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    Service = Windows::Foundation::ActivateInstance<Windows::Internal::HardwareConfirmator::IHardwareConfirmatorHost>(
                v4,
                v3);
    if ( Service < 0 )
    {
      v6 = 251LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)Service);
      return (unsigned int)Service;
    }
    v8 = *v3;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)*v3 + 144LL);
    *(_QWORD *)&v13 = CAudioFlyoutController::OnControlInteractedWith;
    DWORD2(v13) = 0;
    *(_OWORD *)v14 = v13;
    v10 = (_QWORD *)Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<bool>,CAudioFlyoutController,IInspectable *,bool>(
                      &v13,
                      this,
                      v14);
    Service = v9(v8, *v10, (char *)this + 256);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( Service < 0 )
    {
      v6 = 254LL;
      goto LABEL_4;
    }
    LOBYTE(v11) = *((_BYTE *)this + 160);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v3 + 128LL))(*v3, v11);
  }
  v12 = (void **)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    *v12 = 0LL;
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 2),
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                v12);
    if ( Service < 0 )
    {
      v6 = 262LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
