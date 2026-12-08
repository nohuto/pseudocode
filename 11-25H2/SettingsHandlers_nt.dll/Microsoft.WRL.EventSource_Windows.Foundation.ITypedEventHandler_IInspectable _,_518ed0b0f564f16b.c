/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2,
        void *a3,
        struct IUnknown **a4)
{
  char *v7; // r15
  RTL_SRWLOCK *v8; // rbp
  __int64 v9; // rsi
  Microsoft::WRL::Details::EventTargetArray *v10; // rbx
  char *v11; // rax
  volatile int *v12; // rdx
  char *v13; // rdi
  int v14; // esi
  __int64 v15; // rax
  bool v16; // cf
  __int64 v17; // rax
  char *v18; // rax
  __int64 v19; // rax
  void *v20; // rax
  volatile int *v21; // rdx
  char *v22; // rcx
  _QWORD *Ptr; // rax
  void **v25; // rsi
  struct IUnknown **i; // rdi
  volatile int *v27; // rdx
  volatile int *v28; // rdx
  RTL_SRWLOCK *v29; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v30; // [rsp+38h] [rbp-40h] BYREF
  RTL_SRWLOCK v31; // [rsp+80h] [rbp+8h] BYREF
  void *v32; // [rsp+90h] [rbp+18h]
  RTL_SRWLOCK v33; // [rsp+98h] [rbp+20h] BYREF

  v32 = a3;
  v7 = 0LL;
  *a4 = 0LL;
  v33.Ptr = 0LL;
  v8 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  v30 = v8;
  if ( a1->Ptr )
  {
    v9 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  }
  else
  {
    v9 = 1LL;
  }
  v10 = 0LL;
  v31.Ptr = 0LL;
  v11 = (char *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( !v11 )
  {
    v14 = -2147024882;
LABEL_22:
    if ( v10 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v10,
        v12);
    }
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
    return (unsigned int)v14;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
  *(_QWORD *)v13 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *((_QWORD *)v13 + 2) = 0LL;
  *((_QWORD *)v13 + 3) = 0LL;
  *((_QWORD *)v13 + 4) = 0LL;
  v15 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
  {
    v15 = -1LL;
  }
  v16 = __CFADD__(v15, 8LL);
  v17 = v15 + 8;
  if ( v16 )
  {
    v17 = -1LL;
  }
  v18 = (char *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
  {
    *(_QWORD *)v18 = v9;
    v7 = v18 + 8;
    `eh vector constructor iterator'(
      v18 + 8,
      8LL,
      v9,
      (void (__fastcall *)(char *))bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>);
  }
  *((_QWORD *)v13 + 2) = v7;
  v19 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
  {
    v19 = -1LL;
  }
  v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)v13 + 4) = v20;
  v22 = (char *)*((_QWORD *)v13 + 2);
  if ( v22 )
  {
    if ( v20 )
    {
      *((_QWORD *)v13 + 3) = v22;
      v14 = 0;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v22);
  }
  operator delete(*((void **)v13 + 4));
  *((_QWORD *)v13 + 2) = 0LL;
  *((_QWORD *)v13 + 4) = 0LL;
  v14 = -2147024882;
LABEL_19:
  if ( v14 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 12), v21);
    v10 = (Microsoft::WRL::Details::EventTargetArray *)v13;
    v31.Ptr = v13;
    v14 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    (__int64)v13,
    v21);
  if ( v14 < 0 )
  {
    goto LABEL_22;
  }
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v25 = (void **)Ptr[4];
    for ( i = (struct IUnknown **)Ptr[2]; i != (struct IUnknown **)Ptr[3]; ++i )
    {
      Microsoft::WRL::Details::EventTargetArray::AddTail(v10, *i, *v25++);
      Ptr = a1->Ptr;
    }
  }
  *a4 = a2;
  Microsoft::WRL::Details::EventTargetArray::AddTail(v10, a2, v32);
  wil::AcquireSRWLockExclusive(&v29, a1 + 1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v33, a1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(a1, &v31);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
  if ( v31.Ptr )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v31.Ptr,
      v27);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v30);
  if ( v33.Ptr )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v33.Ptr,
      v28);
  }
  return 0LL;
}
