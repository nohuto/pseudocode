/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x1800D4DA0
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1660 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x18004EF14 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x1800D4220 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 *     ??0?$__func@V_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@@Z @ 0x1800FEAE0 (--0-$__func@V_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_.c)
 */

__int64 SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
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
    v6 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(a2);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)va);
      v8[0] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
      v8[1] = (__int64) IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
      wistd::function<long (unsigned long)>::operator=(a1);
      *(_QWORD *)(a1 + 112) = wistd::__function::__func<_lambda_b16469444cd1af3a9b6c1d5b626523d3_,long (unsigned long)>::__func<_lambda_b16469444cd1af3a9b6c1d5b626523d3_,long (unsigned long)>(
                                a1 + 8,
                                v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
}
