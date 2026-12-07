/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_935b208d2dc4ddd225967dd1ee56400c_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_935b208d2dc4ddd225967dd1ee56400c_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_d6aa439010436c493593067787cb4742_@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_d6aa439010436c493593067787cb4742_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ?remove_Destroyed@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_DismissRequested@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_ExitTransitionToCortanaCompleted@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_Hidden@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_NotifyFocus@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_SetForegroundFailed@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_Shown@CStartExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        __int64 a1,
        volatile signed __int32 *a2)
{
  unsigned int v4; // r14d
  volatile signed __int32 *v5; // rdi
  RTL_SRWLOCK *v6; // r13
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 **v9; // rcx
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // r12
  int v12; // eax
  volatile int *v13; // rdx
  int v14; // r12d
  volatile signed __int32 *v15; // rax
  unsigned __int64 *v16; // rdx
  volatile signed __int32 **v17; // r12
  char v18; // cl
  unsigned __int64 v19; // r13
  volatile signed __int32 *v20; // rcx
  volatile signed __int32 *v21; // rax
  __int64 v22; // rdx
  volatile signed __int32 *v24; // rdx
  volatile signed __int32 *v25; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-18h]
  volatile signed __int32 *v27; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-8h] BYREF
  volatile signed __int32 *v29; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int64 *v30; // [rsp+90h] [rbp+50h]
  volatile signed __int32 *v31; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  v5 = 0LL;
  v28 = 0LL;
  v6 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v7 = *(volatile signed __int32 **)a1;
  if ( !*(_QWORD *)a1 )
  {
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    goto LABEL_21;
  }
  v8 = 0LL;
  v25 = 0LL;
  v9 = (volatile signed __int32 **)*((_QWORD *)v7 + 2);
  v26 = ((__int64)(*((_QWORD *)v7 + 3) - (_QWORD)v9) >> 3) - 1;
  LOBYTE(v29) = 0;
  if ( !v26 )
  {
    v18 = *v9 == a2;
LABEL_30:
    if ( v18 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
      v5 = 0LL;
      if ( &v27 != (volatile signed __int32 **)a1 )
      {
        v5 = *(volatile signed __int32 **)a1;
        *(_QWORD *)a1 = 0LL;
      }
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v27);
      v24 = v8;
      v8 = 0LL;
      v29 = *(volatile signed __int32 **)a1;
      *(_QWORD *)a1 = v24;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v29);
      if ( a1 != -8 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
      }
    }
    goto LABEL_35;
  }
  v10 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( !v10 )
  {
    v14 = -2147024882;
LABEL_23:
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v25);
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    v4 = v14;
LABEL_21:
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v28);
    return v4;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
  *(_QWORD *)v11 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *((_QWORD *)v11 + 2) = 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v31 = v11;
  v12 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
          (Microsoft::WRL::Details::EventTargetArray *)v11,
          v26);
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 3), v13);
    v8 = v11;
    v25 = v11;
    v14 = 0;
  }
  else
  {
    v14 = v12;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v31);
  if ( v14 < 0 )
  {
    goto LABEL_23;
  }
  v15 = *(volatile signed __int32 **)a1;
  v16 = *(unsigned __int64 **)(*(_QWORD *)a1 + 32LL);
  v30 = v16;
  v17 = (volatile signed __int32 **)*((_QWORD *)v15 + 2);
  if ( v17 != *((volatile signed __int32 ***)v15 + 3) )
  {
    v18 = 0;
    v19 = v26;
    do
    {
      if ( v18 || a2 != *v17 )
      {
        if ( !v19 )
        {
          break;
        }
        v26 = *v16;
        v20 = *v17;
        v31 = v20;
        v21 = (volatile signed __int32 *)*((_QWORD *)v8 + 3);
        v28 = v21;
        if ( *(volatile signed __int32 **)v21 != v20 )
        {
          if ( v20 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
            v20 = v31;
            v21 = v28;
          }
          v22 = *(_QWORD *)v21;
          *(_QWORD *)v21 = v20;
          if ( v22 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          v16 = v30;
        }
        *(_QWORD *)(*((_QWORD *)v8 + 4) + 8 * ((__int64)(*((_QWORD *)v8 + 3) - *((_QWORD *)v8 + 2)) >> 3)) = v26;
        *((_QWORD *)v8 + 3) += 8LL;
        v30 = ++v16;
        --v19;
        v18 = (char)v29;
      }
      else
      {
        v18 = 1;
        LOBYTE(v29) = 1;
      }
      ++v17;
    }
    while ( v17 != *(volatile signed __int32 ***)(*(_QWORD *)a1 + 24LL) );
    v6 = (RTL_SRWLOCK *)(a1 + 16);
    goto LABEL_30;
  }
LABEL_35:
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  if ( v5 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
  return 0LL;
}
