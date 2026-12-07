/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VTextUIController@KeyboardHosting@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTextUIController@KeyboardHosting@@@Z
 *     ??1?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@QEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@W7EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@WCI@EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@WDA@EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@WDI@EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@WEA@EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@WEI@EAAKXZ
 *     ?reset@?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?DecrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,IApplicationFrameEventHandler,IImmersiveLayoutChanges,ILightDismissNotification,IDWMStoryboardListener>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 88);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
    {
      return 2147483646;
    }
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), v1 - 1, v1);
    if ( v4 == v1 )
    {
      goto LABEL_8;
    }
  }
  v3 = Microsoft::WRL::Details::StrongReference::DecrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v3;
}
