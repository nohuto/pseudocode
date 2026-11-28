/*
 * XREFs of ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18004989C
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180049124 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18004A058 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18004AE3C (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>(
        __int64 **a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  __int64 **v4; // r8
  unsigned int v5; // edi
  __int64 v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rsi
  _QWORD *i; // r14
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, __int64, _OWORD *, __int64); // r10
  __int64 v12; // r9
  __int64 *v13; // rdx
  int v14; // eax
  signed __int32 v15; // edx
  struct IUnknown *v17; // rsi
  PVOID v18; // rdi
  RTL_SRWLOCK *v19; // r12
  _QWORD *Ptr; // r15
  _QWORD *v21; // r14
  struct IUnknown **v22; // rax
  unsigned __int64 v23; // r15
  bool v24; // cl
  volatile int *v25; // rdx
  PVOID v26; // rax
  struct IUnknown **v27; // r12
  void **v28; // rbx
  PVOID v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-60h] BYREF
  __int64 v32; // [rsp+28h] [rbp-58h]
  _QWORD *v33; // [rsp+30h] [rbp-50h] BYREF
  __int64 v34; // [rsp+38h] [rbp-48h]
  __int64 v35; // [rsp+40h] [rbp-40h]
  void **v36; // [rsp+50h] [rbp-30h]
  char v37; // [rsp+58h] [rbp-28h] BYREF
  _OWORD v38[2]; // [rsp+60h] [rbp-20h] BYREF
  char v40; // [rsp+C8h] [rbp+48h]
  _QWORD *v41; // [rsp+D8h] [rbp+58h]

  v4 = a1;
  v5 = 0;
  v6 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  if ( a2 )
  {
    do
      v7 = *(_DWORD *)(a2 + 12);
    while ( v7 != 0x7FFFFFFF && v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 12), v7 + 1, v7) );
    v6 = a2;
    v34 = a2;
    v32 = a2;
  }
  v8 = *(_QWORD *)(v6 + 32);
  for ( i = *(_QWORD **)(v6 + 16); ; ++i )
  {
    v41 = i;
    v35 = v8;
    if ( i == *(_QWORD **)(v6 + 24) )
      break;
    v10 = *i;
    v11 = *(__int64 (__fastcall **)(__int64, __int64, _OWORD *, __int64))(*(_QWORD *)*i + 24LL);
    v12 = **v4;
    v13 = v4[1];
    v38[0] = *(_OWORD *)v13;
    v38[1] = *((_OWORD *)v13 + 1);
    v14 = v11(v10, (v12 + 112) & -(__int64)(v12 != 0), v38, -v12);
    v5 = v14;
    if ( v14 != -2147417848 && v14 != -2147023174 && v14 != -1996357631 && v14 != -2147418105 && v14 != -2147418094 )
    {
      if ( v14 >= 0 )
        goto LABEL_13;
      if ( !(unsigned int)IsErrorPropagationEnabled() )
      {
        RoTransformError(v5, 0LL, 0LL);
        goto LABEL_44;
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      if ( (int)RoGetMatchingRestrictedErrorInfo(v5, &v31) >= 0 && (int)RoReportFailedDelegate(*i, v31) >= 0 )
        v5 = 0;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      v6 = v32;
      goto LABEL_14;
    }
    RoTransformError((unsigned int)v14, 0LL, 0LL);
    v17 = (struct IUnknown *)*i;
    v18 = 0LL;
    v19 = a3 + 2;
    AcquireSRWLockExclusive(a3 + 2);
    Ptr = a3->Ptr;
    if ( !a3->Ptr )
    {
      if ( a3 != (RTL_SRWLOCK *)-16LL )
        ReleaseSRWLockExclusive(a3 + 2);
      goto LABEL_43;
    }
    v21 = 0LL;
    v22 = (struct IUnknown **)Ptr[2];
    v23 = ((__int64)(Ptr[3] - (_QWORD)v22) >> 3) - 1;
    v40 = 0;
    if ( !v23 )
    {
      v24 = *v22 == v17;
      goto LABEL_29;
    }
    v30 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v21 = v30;
    v33 = v30;
    if ( !v30 )
      goto LABEL_48;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v30);
    *v21 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v21[2] = 0LL;
    v21[3] = 0LL;
    v21[4] = 0LL;
    v33 = 0LL;
    if ( (int)Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
                (Microsoft::WRL::Details::EventTargetArray *)v21,
                v23) < 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v21);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v33);
LABEL_48:
      if ( a3 != (RTL_SRWLOCK *)-16LL )
        ReleaseSRWLockExclusive(a3 + 2);
      goto LABEL_42;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v21 + 12), v25);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v21);
    v26 = a3->Ptr;
    v36 = (void **)*((_QWORD *)a3->Ptr + 4);
    if ( *((_QWORD *)v26 + 2) == *((_QWORD *)v26 + 3) )
      goto LABEL_36;
    v27 = (struct IUnknown **)*((_QWORD *)v26 + 2);
    v24 = 0;
    v28 = v36;
    while ( !v24 && v17 == *v27 )
    {
      v24 = 1;
      v40 = 1;
LABEL_27:
      if ( ++v27 == *((struct IUnknown ***)a3->Ptr + 3) )
        goto LABEL_28;
    }
    if ( v23 )
    {
      Microsoft::WRL::Details::EventTargetArray::AddTail((Microsoft::WRL::Details::EventTargetArray *)v21, *v27, *v28++);
      --v23;
      v24 = v40;
      goto LABEL_27;
    }
LABEL_28:
    v6 = v34;
    v19 = a3 + 2;
LABEL_29:
    if ( v24 )
    {
      AcquireSRWLockExclusive(a3 + 1);
      v18 = 0LL;
      if ( &v37 != (char *)a3 )
      {
        v18 = a3->Ptr;
        a3->Ptr = 0LL;
      }
      v29 = a3->Ptr;
      a3->Ptr = v21;
      if ( v29 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v29);
      if ( a3 != (RTL_SRWLOCK *)-8LL )
        ReleaseSRWLockExclusive(a3 + 1);
      goto LABEL_38;
    }
LABEL_36:
    if ( v21 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v21);
LABEL_38:
    if ( v19 )
      ReleaseSRWLockExclusive(v19);
    if ( v18 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v18);
LABEL_42:
    i = v41;
LABEL_43:
    v8 = v35;
LABEL_44:
    v5 = 0;
LABEL_13:
    v8 += 8LL;
    v4 = a1;
  }
  do
LABEL_14:
    v15 = *(_DWORD *)(v6 + 12);
  while ( v15 != 0x7FFFFFFF && v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 12), v15 - 1, v15) );
  if ( v15 == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64 **))(*(_QWORD *)v32 + 24LL))(v32, 1LL, v4);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v5;
}
