/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004A400
 * Callers:
 *     ?add_ShellHotkeyEvent@ShellHotkeyRegistrationImpl@@UEAAJPEAU?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800C1C20 (-add_ShellHotkeyEvent@ShellHotkeyRegistrationImpl@@UEAAJPEAU-$ITypedEventHandler@PEAVShellHotkey.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x18004A068 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004AF50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800ADECC (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r12
  RTL_SRWLOCK *v7; // rbp
  unsigned __int64 v8; // rdi
  char *v9; // rax
  char *v10; // rbx
  __int64 v11; // rax
  bool v12; // cf
  unsigned __int64 v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // r15
  _QWORD *v16; // r13
  Microsoft::WRL::WeakRef *i; // r12
  unsigned __int64 v18; // rax
  void *v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rcx
  _QWORD *Ptr; // rax
  void **v23; // r15
  struct IUnknown **j; // rdi
  __int64 *v25; // rdi
  __int64 v26; // rcx
  volatile signed __int32 *v27; // rdi
  volatile signed __int32 *v28; // rcx
  char v30; // [rsp+20h] [rbp-48h] BYREF

  v4 = a4;
  *a4 = 0LL;
  v7 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
    v8 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  else
    v8 = 1LL;
  v9 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v9);
    *(_QWORD *)v10 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    v11 = 8 * v8;
    if ( !is_mul_ok(v8, 8uLL) )
      v11 = -1LL;
    v12 = __CFADD__(v11, 8LL);
    v13 = v11 + 8;
    if ( v12 )
      v13 = -1LL;
    v14 = (unsigned __int64 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      *v14 = v8;
      v15 = v8;
      v16 = v14 + 1;
      for ( i = (Microsoft::WRL::WeakRef *)(v14 + 1); v15; --v15 )
      {
        Microsoft::WRL::WeakRef::WeakRef(i);
        i = (Microsoft::WRL::WeakRef *)((char *)i + 8);
      }
      v4 = a4;
    }
    else
    {
      v16 = 0LL;
    }
    *((_QWORD *)v10 + 2) = v16;
    v18 = 8 * v8;
    if ( !is_mul_ok(v8, 8uLL) )
      v18 = -1LL;
    v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)v10 + 4) = v19;
    v21 = *((_QWORD *)v10 + 2);
    if ( v21 )
    {
      if ( v19 )
      {
        *((_QWORD *)v10 + 3) = v21;
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 12), v20);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v10);
        Ptr = a1->Ptr;
        if ( a1->Ptr )
        {
          v23 = (void **)Ptr[4];
          for ( j = (struct IUnknown **)Ptr[2]; j != (struct IUnknown **)Ptr[3]; ++j )
          {
            Microsoft::WRL::Details::EventTargetArray::AddTail(
              (Microsoft::WRL::Details::EventTargetArray *)v10,
              *j,
              *v23++);
            Ptr = a1->Ptr;
          }
        }
        *v4 = a2;
        v25 = (__int64 *)*((_QWORD *)v10 + 3);
        if ( *v25 != a2 )
        {
          if ( a2 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
          v26 = *v25;
          *v25 = a2;
          if ( v26 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        *(_QWORD *)(*((_QWORD *)v10 + 4) + 8 * ((__int64)(*((_QWORD *)v10 + 3) - *((_QWORD *)v10 + 2)) >> 3)) = a3;
        *((_QWORD *)v10 + 3) += 8LL;
        AcquireSRWLockExclusive(a1 + 1);
        v27 = 0LL;
        if ( &v30 != (char *)a1 )
        {
          v27 = (volatile signed __int32 *)a1->Ptr;
          a1->Ptr = 0LL;
        }
        v28 = (volatile signed __int32 *)a1->Ptr;
        a1->Ptr = v10;
        if ( v28 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v28);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
          ReleaseSRWLockExclusive(a1 + 1);
        if ( v7 )
          ReleaseSRWLockExclusive(v7);
        if ( v27 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v27);
        return 0LL;
      }
      Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
    }
    operator delete(*((void **)v10 + 4));
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v10);
  }
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  return 2147942414LL;
}
