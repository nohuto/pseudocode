/*
 * XREFs of ??$InvokeAll@PEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@234@@?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@456@@Z @ 0x180058B60
 * Callers:
 *     ?RaiseEvent@?$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIInspectable@@@345@W4CollectionChange@345@I@Z @ 0x18005BE04 (-RaiseEvent@-$VectorOptions@PEAUIInspectable@@$00$00$0A@@Internal@Collections@Foundation@Windows.c)
 * Callees:
 *     ??$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_c9c685f4b511a166cba47b3706675bb7_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18003A304 (--$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U-$VectorChangedEventHandler@PEAU.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180051370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ @ 0x18005BF64 (-InternalAddRef@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Foundation::Collections::IObservableVector<IInspectable *> *,Windows::Foundation::Collections::Internal::VectorChangedEventArgs *>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rbx
  RTL_SRWLOCK *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r9
  RTL_SRWLOCK v9; // r8
  _QWORD *v10; // r8
  volatile int *v11; // rdx
  _QWORD *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  PVOID Ptr; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v13[0] = &v15;
  v13[1] = &v16;
  v4 = 0;
  v5 = 0LL;
  v6 = a1 + 1;
  AcquireSRWLockExclusive(a1 + 1);
  v9.Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    Ptr = a1->Ptr;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef(&Ptr, v7, v9.Ptr, v8);
    v5 = v10;
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v5 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_c9c685f4b511a166cba47b3706675bb7_,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>>(
           v13,
           v5,
           a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v5,
      v11);
  }
  return v4;
}
