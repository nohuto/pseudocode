/*
 * XREFs of ??$InvokeDelegates@V_lambda_0220c90800a49e556bbaf8f5abd7d468_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_0220c90800a49e556bbaf8f5abd7d468_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1802F93F4
 * Callers:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ @ 0x1802F937C (--$InvokeAll@$$V@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x180091D3C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x18018B354 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_0220c90800a49e556bbaf8f5abd7d468_,IMiracastConnectionEventHandlerAdapter>(
        __int64 a1,
        volatile signed __int32 *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v3; // edi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 **v6; // r14
  struct IUnknown **i; // rsi
  int v8; // eax
  volatile signed __int32 *v9; // rax
  unsigned int v10; // ebp
  int MatchingRestrictedErrorInfo; // ebx
  bool v12; // sf
  volatile signed __int32 *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v14, a2);
  v5 = v14[0];
  v6 = (volatile signed __int32 **)*((_QWORD *)v14[0] + 4);
  for ( i = (struct IUnknown **)*((_QWORD *)v14[0] + 2); i != *((struct IUnknown ***)v5 + 3); ++i )
  {
    v8 = ((__int64 (__fastcall *)(struct IUnknown *))(*i)->__vftable[1].QueryInterface)(*i);
    v3 = v8;
    if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 || v8 == -2147418105 || v8 == -2147418094 )
    {
      RoTransformError((unsigned int)v8, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
    }
    else
    {
      if ( v8 >= 0 )
        goto LABEL_13;
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v9 = *v6;
        v15 = 0LL;
        v10 = v3;
        v14[1] = v9;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v3, &v15);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        v3 = 0;
        v12 = MatchingRestrictedErrorInfo < 0;
        v5 = v14[0];
        if ( v12 )
          v3 = v10;
        break;
      }
      RoTransformError(v3, 0LL, 0LL);
    }
    v3 = 0;
LABEL_13:
    ++v6;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  return v3;
}
