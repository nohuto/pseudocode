/*
 * XREFs of ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x1801023C8
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x180108CE0 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithSite@@UICompactOverlayManager@@UIImmersiveMonitorNotification@@UIApplicationViewChangeListener@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800B1450.c)
 *     ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x1800B3EE4 (--$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotifica.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800BE730 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x1801786B0 (--$Register@UIRudeWindowManager@@P81@EAAJPEAUIRudeWindowManagerEvents@@PEAK@ZP81@EAAJK@ZPEAVFull.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall FullscreenEventListener::RuntimeClassInitialize(
        FullscreenEventListener *this,
        IUnknown *punk,
        struct CompactOverlayManager *a3)
{
  volatile int *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rcx
  HRESULT result; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // eax
  HRESULT v14; // edi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)this + 4, (__int64)punk);
  if ( *((struct CompactOverlayManager **)this + 3) != a3 )
  {
    if ( a3 )
    {
      v7 = *((_QWORD *)a3 + 20);
      while ( v7 >= 0 )
      {
        if ( (_DWORD)v7 != 0x7FFFFFFF )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)a3 + 20, v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), v6);
    }
LABEL_9:
    v9 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IWeakReferenceSource>::Release();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  result = IUnknown_QueryService(
             punk,
             &IID_IRudeWindowManager,
             &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
             (void **)this + 5);
  if ( result >= 0 )
  {
    v13 = SmartCookie::Register<IRudeWindowManager,long (IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (IRudeWindowManager::*)(unsigned long),FullscreenEventListener *>(
            (int)this + 48,
            *((_QWORD *)this + 5),
            v11,
            v12,
            (__int64)this);
    v14 = v13;
    if ( v13 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v14 = IUnknown_QueryService(
              punk,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
              &ppvOut);
      if ( v14 >= 0 )
      {
        v17 = SmartCookie::Register<IFullScreenPositionerNotificationService,long (IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
                (__int64)this + 176,
                (__int64)ppvOut,
                v15,
                v16,
                (__int64)this);
        v14 = v17;
        if ( v17 >= 0 )
          v14 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v13);
    }
    return v14;
  }
  return result;
}
