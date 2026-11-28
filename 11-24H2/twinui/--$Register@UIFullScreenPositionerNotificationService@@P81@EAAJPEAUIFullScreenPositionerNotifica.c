/*
 * XREFs of ??$Register@UIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@SmartCookie@@QEAAJPEAUIFullScreenPositionerNotificationService@@P81@EAAJPEAUIFullScreenPositionerNotification@@PEAK@ZP81@EAAJK@ZPEAVFullscreenEventListener@@@Z @ 0x1800B3EE4
 * Callers:
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x1801023C8 (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?4V_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@@Z @ 0x1800FF460 (--$-4V_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x180178B30 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Register<IFullScreenPositionerNotificationService,long (IFullScreenPositionerNotificationService::*)(IFullScreenPositionerNotification *,unsigned long *),long (IFullScreenPositionerNotificationService::*)(unsigned long),FullscreenEventListener *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v8 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(a2, a5);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v10[0] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
      v10[1] = (__int64) IImmersiveWindowMessageService::`vcall'{32,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_7586a4fe9a4ba5d7caeaf2bdc49c3e6d_,void>(a1, v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
  }
}
