/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BackTracker@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(Microsoft::WRL::Details **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int32 **v4; // rax
  Microsoft::WRL::Details *v5; // rbx
  Microsoft::WRL::Details *v6; // r9
  __int64 (__fastcall *v7)(Microsoft::WRL::Details *, GUID *, Microsoft::WRL::Details **, Microsoft::WRL::Details *); // rax
  int Interface; // eax
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(672LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_6:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v10);
    return (unsigned int)v3;
  }
  v4 = (volatile signed __int32 **)BackTracker::BackTracker((BackTracker *)v2);
  v10 = 0LL;
  v5 = (Microsoft::WRL::Details *)v4;
  v3 = BackTracker::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_6;
  }
  v7 = **(__int64 (__fastcall ***)(Microsoft::WRL::Details *, GUID *, Microsoft::WRL::Details **, Microsoft::WRL::Details *))v5;
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface(
                  v5,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  a1,
                  v6);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(Microsoft::WRL::Details *, GUID *, Microsoft::WRL::Details **))v7)(
                  v5,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  a1);
  }
  v3 = Interface;
  (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
