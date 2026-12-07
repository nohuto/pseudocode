/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_68ceb99adfe75c39937714cd157bd911_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_68ceb99adfe75c39937714cd157bd911_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_ArrangedWindowJointResizeCompleted@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        void *a2)
{
  volatile signed __int32 *v4; // rbx
  RTL_SRWLOCK *v5; // rbp
  _QWORD *Ptr; // r15
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  unsigned __int64 v9; // r15
  bool v10; // r13
  _QWORD *v11; // rax
  int v12; // r12d
  void **v14; // r12
  volatile signed __int32 *v15; // rcx
  volatile int *v16; // rdx
  __int64 *v17; // rbp
  void *v18; // rcx
  void **v19; // rax
  void *v20; // rdx
  char v21; // [rsp+20h] [rbp-48h] BYREF
  void *v22; // [rsp+70h] [rbp+8h] BYREF
  void **v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v4 = 0LL;
  v5 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    return 0LL;
  }
  v7 = 0LL;
  v8 = (_QWORD *)Ptr[2];
  v9 = ((__int64)(Ptr[3] - (_QWORD)v8) >> 3) - 1;
  v10 = 0;
  if ( !v9 )
  {
    v10 = *v8 == (_QWORD)a2;
    goto LABEL_13;
  }
  v11 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v11;
  v22 = v11;
  if ( !v11 )
  {
    v12 = -2147024882;
LABEL_5:
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
  *v7 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v7[2] = 0LL;
  v7[3] = 0LL;
  v7[4] = 0LL;
  v22 = 0LL;
  v12 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
          (Microsoft::WRL::Details::EventTargetArray *)v7,
          v9);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v7);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v22);
    goto LABEL_5;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v7 + 12), v16);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v7);
  v14 = (void **)*((_QWORD *)a1->Ptr + 2);
  if ( v14 == *((void ***)a1->Ptr + 3) )
  {
LABEL_21:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v7);
    goto LABEL_22;
  }
  v17 = (__int64 *)*((_QWORD *)a1->Ptr + 4);
  while ( !v10 && a2 == *v14 )
  {
    v10 = 1;
LABEL_11:
    if ( ++v14 == *((void ***)a1->Ptr + 3) )
    {
      goto LABEL_12;
    }
  }
  if ( v9 )
  {
    v24 = *v17;
    v18 = *v14;
    v22 = v18;
    v19 = (void **)v7[3];
    v23 = v19;
    if ( *v19 != v18 )
    {
      if ( v18 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
        v18 = v22;
        v19 = v23;
      }
      v20 = *v19;
      *v19 = v18;
      if ( v20 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    *(_QWORD *)(v7[4] + 8 * ((__int64)(v7[3] - v7[2]) >> 3)) = v24;
    v7[3] += 8LL;
    ++v17;
    --v9;
    goto LABEL_11;
  }
LABEL_12:
  v5 = a1 + 2;
LABEL_13:
  if ( !v10 )
  {
    if ( !v7 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  AcquireSRWLockExclusive(a1 + 1);
  v4 = 0LL;
  if ( &v21 != (char *)a1 )
  {
    v4 = (volatile signed __int32 *)a1->Ptr;
    a1->Ptr = 0LL;
  }
  v15 = (volatile signed __int32 *)a1->Ptr;
  a1->Ptr = v7;
  if ( v15 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
  }
  if ( a1 != (RTL_SRWLOCK *)-8LL )
  {
    ReleaseSRWLockExclusive(a1 + 1);
  }
LABEL_22:
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  }
  return 0LL;
}
