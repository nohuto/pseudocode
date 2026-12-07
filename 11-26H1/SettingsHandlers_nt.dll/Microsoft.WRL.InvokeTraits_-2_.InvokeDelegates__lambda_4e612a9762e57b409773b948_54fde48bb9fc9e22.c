/*
 * XREFs of ??$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4e612a9762e57b409773b94865ca5506_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4e612a9762e57b409773b94865ca5506_,Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>(
        _QWORD *a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  volatile int *v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // rbp
  struct IUnknown **v10; // r14
  _QWORD *v11; // r12
  _QWORD *v12; // r15
  int v13; // eax
  int MatchingRestrictedErrorInfo; // eax
  bool v15; // sf
  _QWORD *v17; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v17, a2);
  v8 = v17;
  v9 = v17[4];
  v10 = (struct IUnknown **)v17[2];
  if ( v10 == (struct IUnknown **)v17[3] )
  {
    goto LABEL_20;
  }
  v11 = (_QWORD *)a1[1];
  v12 = (_QWORD *)*a1;
  while ( 1 )
  {
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))(*v10)->lpVtbl[1].QueryInterface)(
            *v10,
            *v12,
            *v11);
    v6 = v13;
    if ( v13 == -2147417848 || v13 == -2147023174 || v13 == -1996357631 || v13 == -2147418105 || v13 == -2147418094 )
    {
      RoTransformError((unsigned int)v13, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        a3,
        *v10);
      goto LABEL_12;
    }
    if ( v13 < 0 )
    {
      break;
    }
LABEL_13:
    v9 += 8LL;
    if ( ++v10 == (struct IUnknown **)v8[3] )
    {
      goto LABEL_20;
    }
  }
  if ( !(unsigned int)IsErrorPropagationEnabled() )
  {
    RoTransformError(v6, 0LL, 0LL);
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v6, (__int64)&v17);
  v15 = MatchingRestrictedErrorInfo < 0;
  if ( MatchingRestrictedErrorInfo >= 0 )
  {
    v15 = (int)RoReportFailedDelegate((__int64)*v10, (__int64)v17) < 0;
  }
  if ( v15 )
  {
    v5 = v6;
  }
  v6 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_20:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    (__int64)v8,
    v7);
  return v6;
}
