/*
 * XREFs of ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVGamingPosturePositioner@@@Z
 * Callers:
 *     ?subscribe_to_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$__func@V_lambda_4899194df00d5f0590f482d55eef12b5_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_lambda_4899194df00d5f0590f482d55eef12b5_@@@Z
 *     ??4?$function@$$A6AJI_K_J@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),GamingPosturePositioner *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v7 = -2147019873;
    v8 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"desktop\\internal\\shell\\inc\\private\\SmartCookie.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(a2, (a5 + 72) & -(__int64)(a5 != 0), a1 + 120, a4);
  if ( v7 < 0 )
  {
    v8 = 42LL;
    goto LABEL_3;
  }
  v12 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v10[0] = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
  v10[1] = (__int64) IMultitaskingViewVisibilityService::`vcall'{40,{flat}};
  wistd::function<long (unsigned int,unsigned __int64,__int64)>::operator=(a1);
  *(_QWORD *)(a1 + 112) = wistd::__function::__func<_lambda_4899194df00d5f0590f482d55eef12b5_,long (unsigned long)>::__func<_lambda_4899194df00d5f0590f482d55eef12b5_,long (unsigned long)>(
                            (_QWORD *)(a1 + 8),
                            v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return 0LL;
}
