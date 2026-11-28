/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18031365C
 * Callers:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803132E0 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800172A0 (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AF90 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180313910 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180313910.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803143D4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        __int64 *a1,
        struct IApplicationView **a2,
        struct IInAppBackHandlerNotifications **a3)
{
  void *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  struct IInAppBackHandlerNotifications *v9; // r8
  struct IApplicationView *v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v6);
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInAppBackHandlerNotifications>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(v7 + 16, 0);
    *(_QWORD *)v7 = &WinRTInAppBackHandler::`vftable';
    *(_QWORD *)(v7 + 64) = 0LL;
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(v7 + 72));
    v13 = 0LL;
    *(_QWORD *)(v7 + 72) = &BackTelemetry::InAppBackInvocation::`vftable';
    v9 = *a3;
    v10 = *a2;
    v12 = v7;
    v8 = WinRTInAppBackHandler::RuntimeClassInitialize((WinRTInAppBackHandler *)v7, v10, v9);
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      v8 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v13);
  return (unsigned int)v8;
}
