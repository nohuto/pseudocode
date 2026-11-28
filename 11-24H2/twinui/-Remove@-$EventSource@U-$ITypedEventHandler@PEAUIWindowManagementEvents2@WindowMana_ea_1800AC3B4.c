/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AC3B4
 * Callers:
 *     ?remove_HitTestPartNotifyEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x180365D20 (-remove_HitTestPartNotifyEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18004A058 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18004AE3C (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbp
  volatile signed __int32 *v5; // rbx
  _QWORD *Ptr; // r15
  struct IUnknown **v7; // rax
  _QWORD *v8; // rsi
  bool v9; // r13
  unsigned __int64 v10; // r15
  volatile int *v11; // rdx
  int v12; // r12d
  struct IUnknown **v13; // r12
  void **v14; // rbp
  volatile signed __int32 *v15; // rcx
  _QWORD *v17; // rax
  char v18; // [rsp+20h] [rbp-38h] BYREF
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1 + 2;
  v5 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return 0LL;
  }
  v7 = (struct IUnknown **)Ptr[2];
  v8 = 0LL;
  v9 = 0;
  v10 = ((__int64)(Ptr[3] - (_QWORD)v7) >> 3) - 1;
  if ( !v10 )
  {
    v9 = *v7 == a2;
    goto LABEL_12;
  }
  v17 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v17;
  v8 = v17;
  if ( !v17 )
  {
    v12 = -2147024882;
LABEL_30:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return (unsigned int)v12;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v17);
  v8[2] = 0LL;
  v8[3] = 0LL;
  v8[4] = 0LL;
  v19 = 0LL;
  *v8 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v12 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
          (Microsoft::WRL::Details::EventTargetArray *)v8,
          v10);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v19);
    goto LABEL_30;
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v8 + 12), v11);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
  v13 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
  if ( v13 == *((struct IUnknown ***)a1->Ptr + 3) )
  {
LABEL_20:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
    goto LABEL_21;
  }
  v14 = (void **)*((_QWORD *)a1->Ptr + 4);
  while ( !v9 && a2 == *v13 )
  {
    v9 = 1;
LABEL_10:
    if ( ++v13 == *((struct IUnknown ***)a1->Ptr + 3) )
      goto LABEL_11;
  }
  if ( v10 )
  {
    Microsoft::WRL::Details::EventTargetArray::AddTail((Microsoft::WRL::Details::EventTargetArray *)v8, *v13, *v14++);
    --v10;
    goto LABEL_10;
  }
LABEL_11:
  v2 = a1 + 2;
LABEL_12:
  if ( !v9 )
  {
    if ( !v8 )
      goto LABEL_21;
    goto LABEL_20;
  }
  AcquireSRWLockExclusive(a1 + 1);
  if ( &v18 != (char *)a1 )
  {
    v5 = (volatile signed __int32 *)a1->Ptr;
    a1->Ptr = 0LL;
  }
  v15 = (volatile signed __int32 *)a1->Ptr;
  a1->Ptr = v8;
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v15);
  if ( a1 != (RTL_SRWLOCK *)-8LL )
    ReleaseSRWLockExclusive(a1 + 1);
LABEL_21:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  return 0LL;
}
