/*
 * XREFs of ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_dd17c1921db611ab3d09c1997ea689ff_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>(
        __int64 **a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 **v7; // r14
  struct IUnknown **i; // rsi
  struct IUnknown *v9; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // r10
  __int64 v11; // r9
  __int64 *v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  int MatchingRestrictedErrorInfo; // eax
  volatile signed __int32 *v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v5 = 0;
  v17[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v17, a2);
  v6 = v17[0];
  v7 = (volatile signed __int32 **)*((_QWORD *)v17[0] + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v17[0] + 2); i != *((struct IUnknown ***)v6 + 3); ++i )
  {
    v9 = *i;
    QueryInterface = (*i)->lpVtbl[1].QueryInterface;
    v11 = **a1;
    v12 = a1[1];
    v18 = *(_OWORD *)v12;
    v19 = v12[2];
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int128 *, __int64))QueryInterface)(
            v9,
            (v11 + 112) & -(__int64)(v11 != 0),
            &v18,
            -v11);
    v5 = v13;
    if ( v13 == -1996357631 || v13 == -2147417848 || v13 == -2147023174 || v13 == -2147418105 || v13 == -2147418094 )
    {
      RoTransformError((unsigned int)v13, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
    }
    else
    {
      if ( v13 >= 0 )
      {
        goto LABEL_13;
      }
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v14 = v5;
        v17[1] = *v7;
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, (__int64)&v20);
        if ( MatchingRestrictedErrorInfo >= 0 )
        {
          MatchingRestrictedErrorInfo = RoReportFailedDelegate((__int64)*i, v20);
        }
        v5 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
        {
          v5 = v14;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        v6 = v17[0];
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
    }
    v5 = 0;
LABEL_13:
    ++v7;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  return v5;
}
