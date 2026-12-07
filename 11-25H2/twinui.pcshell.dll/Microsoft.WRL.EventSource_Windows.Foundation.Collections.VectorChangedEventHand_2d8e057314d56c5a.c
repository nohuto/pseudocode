/*
 * XREFs of ?Remove@?$EventSource@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_721e5e573830a3eafdff38e0e874721f_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@URect@Foundation@5@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_721e5e573830a3eafdff38e0e874721f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@URect@Foundation@5@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_d16eff2a85452ced0c83d5a42d489069_@@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_d16eff2a85452ced0c83d5a42d489069_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_NotifyRelaunch@CortanaSharedExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_NotifyRelaunch@SearchAppExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_NotifyRelaunch@UndockedSearchAppExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_VectorChanged@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // r15
  _QWORD *Ptr; // rax
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // rcx
  bool v8; // r13
  unsigned __int64 v9; // r12
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // r14
  volatile int *v12; // rdx
  int v13; // r12d
  _QWORD *v14; // rax
  volatile signed __int32 *v15; // rcx
  __int64 *v16; // r14
  _QWORD *v17; // r15
  __int64 v18; // r12
  _QWORD *v19; // rax
  __int64 v20; // rcx
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v24; // [rsp+28h] [rbp-18h]
  __int64 v25; // [rsp+30h] [rbp-10h]
  volatile signed __int32 *v26; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v27; // [rsp+90h] [rbp+50h] BYREF
  volatile signed __int32 *v28; // [rsp+98h] [rbp+58h] BYREF

  v28 = 0LL;
  v4 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    goto LABEL_18;
  }
  v6 = 0LL;
  v26 = 0LL;
  v7 = (_QWORD *)Ptr[2];
  v8 = 0;
  v9 = ((__int64)(Ptr[3] - (_QWORD)v7) >> 3) - 1;
  v24 = (_QWORD *)v9;
  if ( !v9 )
  {
    v8 = *v7 == a2;
    goto LABEL_27;
  }
  v10 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
    *(_QWORD *)v11 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    *((_QWORD *)v11 + 2) = 0LL;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
    v27 = v11;
    v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
            (Microsoft::WRL::Details::EventTargetArray *)v11,
            v9);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 3), v12);
      v6 = v11;
      v26 = v11;
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v27);
    if ( v13 >= 0 )
    {
      v14 = a1->Ptr;
      v15 = (volatile signed __int32 *)*((_QWORD *)a1->Ptr + 4);
      v27 = v15;
      v16 = (__int64 *)v14[2];
      if ( v16 == (__int64 *)v14[3] )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v26);
LABEL_18:
        if ( v4 )
        {
          ReleaseSRWLockExclusive(v4);
        }
        v13 = 0;
        goto LABEL_21;
      }
      v17 = v24;
      do
      {
        if ( v8 || a2 != *v16 )
        {
          if ( !v17 )
          {
            break;
          }
          v25 = *(_QWORD *)v15;
          v18 = *v16;
          v19 = (_QWORD *)*((_QWORD *)v6 + 3);
          v24 = v19;
          if ( *v19 != v18 )
          {
            if ( v18 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
              v19 = v24;
            }
            v20 = *v19;
            *v19 = v18;
            if ( v20 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
          *(_QWORD *)(*((_QWORD *)v6 + 4) + 8 * ((__int64)(*((_QWORD *)v6 + 3) - *((_QWORD *)v6 + 2)) >> 3)) = v25;
          *((_QWORD *)v6 + 3) += 8LL;
          v15 = v27 + 2;
          v27 += 2;
          v17 = (_QWORD *)((char *)v17 - 1);
        }
        else
        {
          v8 = 1;
        }
        ++v16;
      }
      while ( v16 != *((__int64 **)a1->Ptr + 3) );
      v4 = a1 + 2;
LABEL_27:
      if ( v8 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        v22 = 0LL;
        if ( &v23 != (volatile signed __int32 **)a1 )
        {
          v22 = (volatile signed __int32 *)a1->Ptr;
          a1->Ptr = 0LL;
        }
        v23 = 0LL;
        v28 = v22;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v23);
        v26 = 0LL;
        v27 = (volatile signed __int32 *)a1->Ptr;
        a1->Ptr = (PVOID)v6;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v27);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(a1 + 1);
        }
      }
      goto LABEL_17;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v26);
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v28);
  return (unsigned int)v13;
}
