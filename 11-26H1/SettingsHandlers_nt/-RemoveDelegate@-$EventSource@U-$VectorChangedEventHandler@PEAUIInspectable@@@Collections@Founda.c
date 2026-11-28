/*
 * XREFs of ?RemoveDelegate@?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z @ 0x180022A50
 * Callers:
 *     ??$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4e612a9762e57b409773b94865ca5506_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18001E154 (--$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U-$VectorChangedEventHandler@PEAU.c)
 *     ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180022A44 (-Remove@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18001E464 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002036C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x180020990 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  volatile int *v6; // rdx
  RTL_SRWLOCK v7; // rax
  struct IUnknown **v8; // rcx
  __int64 **v9; // rbx
  bool v10; // r12
  __int64 v11; // r13
  RTL_SRWLOCK *v12; // r13
  int v13; // ebx
  RTL_SRWLOCK v15; // rax
  struct IUnknown **v16; // r15
  RTL_SRWLOCK *v17; // rcx
  struct IUnknown *v18; // rdi
  volatile int *v19; // rdx
  RTL_SRWLOCK *v20[3]; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v21; // [rsp+80h] [rbp+48h] BYREF
  struct IUnknown *v22; // [rsp+88h] [rbp+50h]
  __int64 v23; // [rsp+90h] [rbp+58h] BYREF
  RTL_SRWLOCK *v24; // [rsp+98h] [rbp+60h] BYREF

  v22 = a2;
  v4 = 0;
  v23 = 0LL;
  v5 = 0LL;
  wil::AcquireSRWLockExclusive(v20, a1 + 2);
  v7.Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
LABEL_8:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
    return v4;
  }
  v8 = (struct IUnknown **)*((_QWORD *)v7.Ptr + 2);
  v9 = 0LL;
  v10 = 0;
  v11 = *((_QWORD *)v7.Ptr + 3) - (_QWORD)v8;
  v21 = 0LL;
  v12 = (RTL_SRWLOCK *)((v11 >> 3) - 1);
  v24 = v12;
  if ( !v12 )
  {
    v10 = *v8 == a2;
LABEL_18:
    if ( v10 )
    {
      wil::AcquireSRWLockExclusive(&v24, a1 + 1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v23, (char *)a1);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)a1, (char *)&v21);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
      v5 = v23;
      v9 = (__int64 **)v21;
    }
    goto LABEL_20;
  }
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v21,
          (unsigned __int64 *)&v24);
  if ( v13 < 0 )
  {
    if ( v21 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v21,
        v6);
    v4 = v13;
    goto LABEL_8;
  }
  v15.Ptr = a1->Ptr;
  v9 = (__int64 **)v21;
  v16 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
  v17 = (RTL_SRWLOCK *)*((_QWORD *)a1->Ptr + 4);
  v24 = v17;
  if ( v16 != *((struct IUnknown ***)v15.Ptr + 3) )
  {
    v18 = v22;
    do
    {
      if ( v10 || v18 != *v16 )
      {
        if ( !v12 )
          break;
        Microsoft::WRL::Details::EventTargetArray::AddTail(v9, *v16, (__int64)v17->Ptr);
        v17 = ++v24;
        v12 = (RTL_SRWLOCK *)((char *)v12 - 1);
      }
      else
      {
        v10 = 1;
      }
      ++v16;
    }
    while ( v16 != *((struct IUnknown ***)a1->Ptr + 3) );
    v5 = v23;
    goto LABEL_18;
  }
LABEL_20:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v9,
      v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5, v19);
  return 0LL;
}
