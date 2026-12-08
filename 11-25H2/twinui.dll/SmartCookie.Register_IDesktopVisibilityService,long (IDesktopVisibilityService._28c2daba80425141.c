/*
 * XREFs of ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$__func@V_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_lambda_b16469444cd1af3a9b6c1d5b626523d3_@@@Z
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 v11; // [rsp+60h] [rbp+28h]
  __int64 v12; // [rsp+68h] [rbp+30h]
  va_list va1; // [rsp+70h] [rbp+38h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 41LL, (__int64)"shell\\inc\\SmartCookie.h", (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v6 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(a2, 1LL, (v12 + 120) & -(__int64)(v12 != 0));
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
                                (_QWORD *)(a1 + 8),
                                v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
}
