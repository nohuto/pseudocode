/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180050A68
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18006DC50 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800348F0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18003C860 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1800419C0 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180051370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180059CCC (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DD0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180060DDC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180061E98 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2,
        void *a3,
        struct IUnknown **a4)
{
  _QWORD *v7; // r15
  RTL_SRWLOCK *v8; // rbp
  unsigned __int64 v9; // rsi
  Microsoft::WRL::Details::EventTargetArray *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  int v13; // esi
  __int64 v14; // rax
  bool v15; // cf
  unsigned __int64 v16; // rax
  unsigned __int64 *v17; // rax
  unsigned __int64 v18; // rax
  void *v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rcx
  _QWORD *Ptr; // rax
  void **v24; // rsi
  struct IUnknown **i; // rdi
  RTL_SRWLOCK *v26; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v27; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp+8h] BYREF
  void *v29; // [rsp+90h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+20h] BYREF

  v29 = a3;
  v7 = 0LL;
  *a4 = 0LL;
  v30 = 0LL;
  v8 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  v27 = v8;
  if ( a1->Ptr )
    v9 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  else
    v9 = 1LL;
  v10 = 0LL;
  v28 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v13 = -2147024882;
LABEL_22:
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v10);
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    return (unsigned int)v13;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
  *v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v12[2] = 0LL;
  v12[3] = 0LL;
  v12[4] = 0LL;
  v14 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
    v14 = -1LL;
  v15 = __CFADD__(v14, 8LL);
  v16 = v14 + 8;
  if ( v15 )
    v16 = -1LL;
  v17 = (unsigned __int64 *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
  {
    *v17 = v9;
    v7 = v17 + 1;
    `eh vector constructor iterator'(
      v17 + 1,
      8uLL,
      v9,
      bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>,
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>);
  }
  v12[2] = v7;
  v18 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
    v18 = -1LL;
  v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v12[4] = v19;
  v21 = v12[2];
  if ( v21 )
  {
    if ( v19 )
    {
      v12[3] = v21;
      v13 = 0;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
  }
  operator delete((void *)v12[4]);
  v12[2] = 0LL;
  v12[4] = 0LL;
  v13 = -2147024882;
LABEL_19:
  if ( v13 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v12 + 12), v20);
    v10 = (Microsoft::WRL::Details::EventTargetArray *)v12;
    v28 = v12;
    v13 = 0;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12);
  if ( v13 < 0 )
    goto LABEL_22;
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v24 = (void **)Ptr[4];
    for ( i = (struct IUnknown **)Ptr[2]; i != (struct IUnknown **)Ptr[3]; ++i )
    {
      Microsoft::WRL::Details::EventTargetArray::AddTail(v10, *i, *v24++);
      Ptr = a1->Ptr;
    }
  }
  *a4 = a2;
  Microsoft::WRL::Details::EventTargetArray::AddTail(v10, a2, v29);
  wil::AcquireSRWLockExclusive(&v26, a1 + 1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v30, a1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(a1, &v28);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v26);
  if ( v28 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v28);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v27);
  if ( v30 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v30);
  return 0LL;
}
