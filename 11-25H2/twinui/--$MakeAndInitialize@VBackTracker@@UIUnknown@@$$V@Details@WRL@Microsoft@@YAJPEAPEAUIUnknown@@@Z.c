/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007F260
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4B70 (-CreateInstance@-$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F330 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18007F330.c)
 *     ??0BackTracker@@QEAA@XZ @ 0x18007F640 (--0BackTracker@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x180109354 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(_QWORD *a1)
{
  BackTracker *v2; // rax
  int v3; // edi
  BackTracker *v4; // rax
  BackTracker *v5; // rbx
  __int64 (__fastcall *v6)(BackTracker *, GUID *, _QWORD *); // rax
  int Interface; // eax
  BackTracker *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (BackTracker *)operator new(0x2A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_6:
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v9);
    return (unsigned int)v3;
  }
  v4 = BackTracker::BackTracker(v2);
  v9 = 0LL;
  v5 = v4;
  v3 = BackTracker::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    if ( v5 )
      (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v5 + 16LL))(v5);
    goto LABEL_6;
  }
  v6 = **(__int64 (__fastcall ***)(BackTracker *, GUID *, _QWORD *))v5;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::QueryInterface(
                  v5,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  a1);
  else
    Interface = v6(v5, &GUID_00000000_0000_0000_c000_000000000046, a1);
  v3 = Interface;
  (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
