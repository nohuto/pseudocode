/*
 * XREFs of ??$InvokeDelegates@V_lambda_641b26bcca581af8d7318426ceecf2fd_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_641b26bcca581af8d7318426ceecf2fd_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ??$DoInvoke@V_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@@Z
 *     ??$DoInvoke@V_lambda_641b26bcca581af8d7318426ceecf2fd_@@@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_641b26bcca581af8d7318426ceecf2fd_@@@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_641b26bcca581af8d7318426ceecf2fd_,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>>(
        _QWORD **a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r14
  struct IUnknown **i; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  int MatchingRestrictedErrorInfo; // eax
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v14, a2);
  v6 = v14;
  v7 = *((_QWORD *)v14 + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v14 + 2); i != *((struct IUnknown ***)v6 + 3); ++i )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, _QWORD))(*i)->lpVtbl[1].QueryInterface)(
           *i,
           (**a1 + 136LL) & -(__int64)(**a1 != 0LL),
           *a1[1],
           -**a1);
    v5 = v9;
    if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 || v9 == -2147418105 || v9 == -2147418094 )
    {
      RoTransformError((unsigned int)v9, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
    }
    else
    {
      if ( v9 >= 0 )
      {
        goto LABEL_13;
      }
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v10 = v5;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, (__int64)&v13);
        if ( MatchingRestrictedErrorInfo >= 0 )
        {
          MatchingRestrictedErrorInfo = RoReportFailedDelegate((__int64)*i, v13);
        }
        v5 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
        {
          v5 = v10;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
    }
    v5 = 0;
LABEL_13:
    v7 += 8LL;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v14);
  return v5;
}
