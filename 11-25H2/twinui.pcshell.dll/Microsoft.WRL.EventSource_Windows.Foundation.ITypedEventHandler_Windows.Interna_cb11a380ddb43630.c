/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_Destroyed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_DismissRequested@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_ExitTransitionToCortanaCompleted@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_Hidden@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_SetForegroundFailed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_Shown@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::AddInternal(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  char *v5; // r13
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rax
  bool v12; // cf
  __int64 v13; // rax
  char *v14; // rax
  __int64 v15; // rax
  void *v16; // rax
  const struct std::nothrow_t *v17; // rdx
  char *v18; // rcx
  int v19; // edi
  _QWORD *Ptr; // rax
  __int64 *v21; // rdi
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v25; // rcx
  _QWORD *i; // rsi
  __int64 v27; // rdi
  __int64 *v28; // r13
  __int64 v29; // rcx
  bool v30; // zf
  volatile signed __int32 *v31; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v32; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v33; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v34; // [rsp+90h] [rbp+40h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+50h]
  volatile signed __int32 *v36; // [rsp+A8h] [rbp+58h] BYREF
  va_list va; // [rsp+A8h] [rbp+58h]
  va_list va1; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v36 = va_arg(va1, volatile signed __int32 *);
  v35 = a3;
  v5 = 0LL;
  *(_QWORD *)v36 = 0LL;
  v33 = 0LL;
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
  v8 = 0LL;
  v34 = 0LL;
  v9 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( !v9 )
  {
    v19 = -2147024882;
    goto LABEL_34;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v9);
  *(_QWORD *)v10 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  v31 = v10;
  v11 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
  {
    v11 = -1LL;
  }
  v12 = __CFADD__(v11, 8LL);
  v13 = v11 + 8;
  if ( v12 )
  {
    v13 = -1LL;
  }
  v14 = (char *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    *(_QWORD *)v14 = v7;
    v5 = v14 + 8;
    `eh vector constructor iterator'(v14 + 8, 8LL, v7, (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  }
  *((_QWORD *)v10 + 2) = v5;
  v15 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
  {
    v15 = -1LL;
  }
  v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)v10 + 4) = v16;
  v18 = (char *)*((_QWORD *)v10 + 2);
  if ( v18 )
  {
    if ( v16 )
    {
      *((_QWORD *)v10 + 3) = v18;
      v19 = 0;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v18);
  }
  operator delete(*((void **)v10 + 4), v17);
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  v19 = -2147024882;
LABEL_15:
  if ( v19 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 3), (volatile int *)v17);
    v8 = v10;
    v34 = v10;
    v19 = 0;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v31);
  if ( v19 >= 0 )
  {
    Ptr = a1->Ptr;
    if ( a1->Ptr )
    {
      v25 = (volatile signed __int32 *)Ptr[4];
      for ( i = (_QWORD *)Ptr[2]; ; ++i )
      {
        v30 = i == (_QWORD *)Ptr[3];
        v34 = v25;
        if ( v30 )
        {
          break;
        }
        v33 = *(volatile signed __int32 **)v25;
        v27 = *i;
        v28 = (__int64 *)*((_QWORD *)v8 + 3);
        if ( *v28 != *i )
        {
          if ( v27 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27 + 8LL))(*i);
          }
          v29 = *v28;
          *v28 = v27;
          if ( v29 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
        }
        *(_QWORD *)(*((_QWORD *)v8 + 4) + 8 * ((__int64)(*((_QWORD *)v8 + 3) - *((_QWORD *)v8 + 2)) >> 3)) = v33;
        *((_QWORD *)v8 + 3) += 8LL;
        v25 = v34 + 2;
        Ptr = a1->Ptr;
      }
    }
    *(_QWORD *)v36 = a2;
    v21 = (__int64 *)*((_QWORD *)v8 + 3);
    if ( *v21 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v22 = *v21;
      *v21 = a2;
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    *(_QWORD *)(*((_QWORD *)v8 + 4) + 8 * ((__int64)(*((_QWORD *)v8 + 3) - *((_QWORD *)v8 + 2)) >> 3)) = v35;
    *((_QWORD *)v8 + 3) += 8LL;
    AcquireSRWLockExclusive(a1 + 1);
    v23 = 0LL;
    if ( &v32 != (volatile signed __int32 **)a1 )
    {
      v23 = (volatile signed __int32 *)a1->Ptr;
      a1->Ptr = 0LL;
    }
    v32 = 0LL;
    v33 = v23;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v32);
    v34 = 0LL;
    v36 = (volatile signed __int32 *)a1->Ptr;
    a1->Ptr = (PVOID)v8;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)va);
    if ( a1 != (RTL_SRWLOCK *)-8LL )
    {
      ReleaseSRWLockExclusive(a1 + 1);
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v34);
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    v19 = 0;
    goto LABEL_31;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v34);
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v33);
  return (unsigned int)v19;
}
