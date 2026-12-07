/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_ArrangedWindowResizeStarted@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::AddInternal(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  RTL_SRWLOCK *v6; // rbp
  unsigned __int64 v7; // rdi
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rax
  bool v11; // cf
  __int64 v12; // rax
  _QWORD *v13; // rax
  unsigned __int64 v14; // r15
  _QWORD *v15; // r13
  Microsoft::WRL::WeakRef *i; // r12
  __int64 v17; // rax
  void *v18; // rax
  volatile int *v19; // rdx
  char *v20; // rcx
  _QWORD *Ptr; // rax
  __int64 *v22; // rdi
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 **v27; // r13
  _QWORD *j; // r15
  __int64 v29; // rdi
  __int64 *v30; // r12
  __int64 v31; // rcx
  char v32; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v33; // [rsp+70h] [rbp+8h] BYREF
  __int64 v34; // [rsp+80h] [rbp+18h]
  _QWORD *v35; // [rsp+88h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  *a4 = 0LL;
  v6 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
  {
    v7 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  }
  else
  {
    v7 = 1LL;
  }
  v8 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v8);
    *(_QWORD *)v9 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    v33 = v9;
    v10 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
    {
      v10 = -1LL;
    }
    v11 = __CFADD__(v10, 8LL);
    v12 = v10 + 8;
    if ( v11 )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
    {
      *v13 = v7;
      v14 = v7;
      v15 = v13 + 1;
      for ( i = (Microsoft::WRL::WeakRef *)(v13 + 1); v14; --v14 )
      {
        Microsoft::WRL::WeakRef::WeakRef(i);
        i = (Microsoft::WRL::WeakRef *)((char *)i + 8);
      }
    }
    else
    {
      v15 = 0LL;
    }
    *((_QWORD *)v9 + 2) = v15;
    v17 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
    {
      v17 = -1LL;
    }
    v18 = operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
    *((_QWORD *)v9 + 4) = v18;
    v20 = (char *)*((_QWORD *)v9 + 2);
    if ( v20 )
    {
      if ( v18 )
      {
        *((_QWORD *)v9 + 3) = v20;
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v9 + 3), v19);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v33);
        Ptr = a1->Ptr;
        if ( a1->Ptr )
        {
          v27 = (volatile signed __int32 **)Ptr[4];
          for ( j = (_QWORD *)Ptr[2]; j != (_QWORD *)Ptr[3]; ++j )
          {
            v33 = *v27;
            v29 = *j;
            v30 = (__int64 *)*((_QWORD *)v9 + 3);
            if ( *v30 != *j )
            {
              if ( v29 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29 + 8LL))(*j);
              }
              v31 = *v30;
              *v30 = v29;
              if ( v31 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
              }
            }
            *(_QWORD *)(*((_QWORD *)v9 + 4) + 8 * ((__int64)(*((_QWORD *)v9 + 3) - *((_QWORD *)v9 + 2)) >> 3)) = v33;
            *((_QWORD *)v9 + 3) += 8LL;
            ++v27;
            Ptr = a1->Ptr;
          }
        }
        *v35 = a2;
        v22 = (__int64 *)*((_QWORD *)v9 + 3);
        if ( *v22 != a2 )
        {
          if ( a2 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
          }
          v23 = *v22;
          *v22 = a2;
          if ( v23 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        *(_QWORD *)(*((_QWORD *)v9 + 4) + 8 * ((__int64)(*((_QWORD *)v9 + 3) - *((_QWORD *)v9 + 2)) >> 3)) = v34;
        *((_QWORD *)v9 + 3) += 8LL;
        AcquireSRWLockExclusive(a1 + 1);
        v24 = 0LL;
        if ( &v32 != (char *)a1 )
        {
          v24 = (volatile signed __int32 *)a1->Ptr;
          a1->Ptr = 0LL;
        }
        v25 = (volatile signed __int32 *)a1->Ptr;
        a1->Ptr = (PVOID)v9;
        if ( v25 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v25);
        }
        if ( a1 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(a1 + 1);
        }
        if ( v6 )
        {
          ReleaseSRWLockExclusive(v6);
        }
        if ( v24 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v24);
        }
        return 0LL;
      }
      Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v20);
    }
    operator delete(*((void **)v9 + 4));
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  return 2147942414LL;
}
