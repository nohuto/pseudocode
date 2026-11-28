/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180091B38
 * Callers:
 *     ??$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800919B4 (--$InvokeDelegates@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@U-$ITypedEventHandler@PEAUIWindow.c)
 *     ?remove_WindowArrangementEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z @ 0x180365040 (-remove_WindowArrangementEvent@WindowManagementEvents@@UEAAJUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18004A068 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18004AE4C (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004AF50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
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
  _QWORD *v11; // rax
  int v12; // r12d
  volatile int *v13; // rdx
  struct IUnknown **v15; // r12
  void **v16; // rbp
  volatile signed __int32 *v17; // rcx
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
    goto LABEL_22;
  }
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v11;
  v8 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v19 = 0LL;
    *v8 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v12 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
            (Microsoft::WRL::Details::EventTargetArray *)v8,
            v10);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v8 + 12), v13);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
      v15 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
      if ( v15 == *((struct IUnknown ***)a1->Ptr + 3) )
        goto LABEL_30;
      v16 = (void **)*((_QWORD *)a1->Ptr + 4);
      do
      {
        if ( v9 || a2 != *v15 )
        {
          if ( !v10 )
            break;
          Microsoft::WRL::Details::EventTargetArray::AddTail(
            (Microsoft::WRL::Details::EventTargetArray *)v8,
            *v15,
            *v16++);
          --v10;
        }
        else
        {
          v9 = 1;
        }
        ++v15;
      }
      while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
      v2 = a1 + 2;
LABEL_22:
      if ( v9 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        if ( &v18 != (char *)a1 )
        {
          v5 = (volatile signed __int32 *)a1->Ptr;
          a1->Ptr = 0LL;
        }
        v17 = (volatile signed __int32 *)a1->Ptr;
        a1->Ptr = v8;
        if ( v17 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v17);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
          ReleaseSRWLockExclusive(a1 + 1);
        goto LABEL_31;
      }
      if ( !v8 )
      {
LABEL_31:
        if ( v2 )
          ReleaseSRWLockExclusive(v2);
        if ( v5 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
        return 0LL;
      }
LABEL_30:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
      goto LABEL_31;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v19);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v12;
}
