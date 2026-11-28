/*
 * XREFs of ??$InvokeDelegates@V_lambda_aabaf7662d0161c689091777dc4330b3_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180047DC8
 * Callers:
 *     ??$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@@Z @ 0x1800B3A1C (--$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180046AF0 (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_aabaf7662d0161c689091777dc4330b3_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>>(
        __int64 **a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  _QWORD *v7; // r9
  __int64 v8; // r14
  struct IUnknown **i; // rsi
  struct IUnknown *v11; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r10
  __int64 v13; // r9
  __int64 *v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  int MatchingRestrictedErrorInfo; // eax
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v21; // [rsp+98h] [rbp+20h]

  v5 = 0;
  v6 = 0LL;
  v21 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a2 + 3), a2);
    v6 = v7;
    v21 = v7;
  }
  v8 = v6[4];
  for ( i = (struct IUnknown **)v6[2]; i != (struct IUnknown **)v6[3]; ++i )
  {
    v11 = *i;
    QueryInterface = (*i)->__vftable[1].QueryInterface;
    v13 = **a1;
    v14 = a1[1];
    v18 = *(_OWORD *)v14;
    v19 = v14[2];
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int128 *, __int64))QueryInterface)(
            v11,
            (v13 + 112) & -(__int64)(v13 != 0),
            &v18,
            -v13);
    v5 = v15;
    if ( v15 == -2147417848 || v15 == -2147023174 || v15 == -1996357631 || v15 == -2147418105 || v15 == -2147418094 )
    {
      RoTransformError((unsigned int)v15, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        a3,
        *i);
LABEL_8:
      v5 = 0;
      goto LABEL_10;
    }
    if ( v15 < 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v16 = v5;
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v20);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v20);
        v5 = 0;
        if ( MatchingRestrictedErrorInfo < 0 )
          v5 = v16;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        v6 = v21;
        break;
      }
      RoTransformError(v5, 0LL, 0LL);
      goto LABEL_8;
    }
LABEL_10:
    v8 += 8LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  return v5;
}
