/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_2cb5adfdac904bcecb440132099593cf_@@U?$ITypedEventHandler@PEAUIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@@PEAVGuidedSnapAssistCompletedArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2cb5adfdac904bcecb440132099593cf_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@@PEAVGuidedSnapAssistCompletedArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_3f330b8b04ee50d7a1fc1ebaa52a6160_@@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_3f330b8b04ee50d7a1fc1ebaa52a6160_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_6e6af11e347cab1aac75bc8678153b8f_@@U?$ITypedEventHandler@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@PEAUIViewHostItemEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_6e6af11e347cab1aac75bc8678153b8f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@PEAUIViewHostItemEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_b3a123d132742ed9bb736a7f1db72d4f_@@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_b3a123d132742ed9bb736a7f1db72d4f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVFamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@PEAVAppUsageStateChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_c5b001ff5a3867c6261bc0ace9715225_@@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_c5b001ff5a3867c6261bc0ace9715225_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ?remove_AppUsageStateChanged@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_Cancelled@CJumpViewExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_GuidedSnapAssistCompletedEvent@CSnapAssistControllerBase@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_Hidden@CJumpViewExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_Shown@CJumpViewExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_ViewEvent@ShellExperienceView@Cortana@TwinUI@@UEAAJUEventRegistrationToken@@@Z
 *     ?UnregisterForViewEvents@HolographicPositioner@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewEventArg *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rdi
  RTL_SRWLOCK *v5; // r12
  _QWORD *Ptr; // rax
  volatile signed __int32 *v7; // rbx
  _QWORD *v8; // rcx
  bool v9; // r13
  unsigned __int64 v10; // rbp
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // r15
  volatile int *v13; // rdx
  int v14; // ebp
  _QWORD *v15; // rax
  volatile signed __int32 *v16; // rcx
  __int64 *v17; // r15
  signed __int32 v18; // edx
  signed __int32 v19; // edx
  _QWORD *v21; // r12
  __int64 v22; // rbp
  _QWORD *v23; // rax
  __int64 v24; // rcx
  void (__fastcall *v25)(volatile signed __int32 *, __int64); // rax
  void (__fastcall *v26)(volatile signed __int32 *, __int64); // rax
  volatile signed __int32 *v27; // [rsp+20h] [rbp-48h] BYREF
  __int64 v28; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v29; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp+18h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp+20h]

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
  v9 = 0;
  v10 = ((__int64)(Ptr[3] - (_QWORD)v8) >> 3) - 1;
  v31 = (_QWORD *)v10;
  if ( !v10 )
  {
    v9 = *v8 == a2;
    goto LABEL_26;
  }
  v11 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v14 = -2147024882;
LABEL_42:
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    return (unsigned int)v14;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
  *(_QWORD *)v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  *((_QWORD *)v12 + 2) = 0LL;
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  v29 = v12;
  v14 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
          (Microsoft::WRL::Details::EventTargetArray *)v12,
          v10);
  if ( v14 >= 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 3), v13);
    v7 = v12;
    v14 = 0;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v29);
  if ( v14 < 0 )
  {
    if ( v7 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
    }
    goto LABEL_42;
  }
  v15 = a1->Ptr;
  v16 = (volatile signed __int32 *)*((_QWORD *)a1->Ptr + 4);
  v30 = v16;
  v17 = (__int64 *)v15[2];
  if ( v17 == (__int64 *)v15[3] )
  {
LABEL_8:
    if ( v7 )
    {
      do
      {
        v18 = *((_DWORD *)v7 + 3);
      }
      while ( v18 != 0x7FFFFFFF && v18 != _InterlockedCompareExchange(v7 + 3, v18 - 1, v18) );
      if ( v18 == 1 )
      {
        v25 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 24LL);
        if ( (char *)v25 == (char *)Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
        {
          Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
            (Microsoft::WRL::Details::EventTargetArray *)v7,
            (const struct std::nothrow_t *)1);
        }
        else if ( (char *)v25 == (char *)CMarshaledInterface::CMarshalStream::`scalar deleting destructor' )
        {
          CMarshaledInterface::CMarshalStream::`scalar deleting destructor'(
            (CMarshaledInterface::CMarshalStream *)v7,
            1);
        }
        else
        {
          v25(v7, 1LL);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
    }
    goto LABEL_12;
  }
  v21 = v31;
  while ( !v9 && a2 == *v17 )
  {
    v9 = 1;
LABEL_24:
    if ( ++v17 == *((__int64 **)a1->Ptr + 3) )
    {
      goto LABEL_25;
    }
  }
  if ( v21 )
  {
    v28 = *(_QWORD *)v16;
    v22 = *v17;
    v23 = (_QWORD *)*((_QWORD *)v7 + 3);
    v31 = v23;
    if ( *v23 != v22 )
    {
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        v23 = v31;
      }
      v24 = *v23;
      *v23 = v22;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    *(_QWORD *)(*((_QWORD *)v7 + 4) + 8 * ((__int64)(*((_QWORD *)v7 + 3) - *((_QWORD *)v7 + 2)) >> 3)) = v28;
    *((_QWORD *)v7 + 3) += 8LL;
    v16 = v30 + 2;
    v30 += 2;
    v21 = (_QWORD *)((char *)v21 - 1);
    goto LABEL_24;
  }
LABEL_25:
  v5 = a1 + 2;
LABEL_26:
  if ( !v9 )
  {
    goto LABEL_8;
  }
  AcquireSRWLockExclusive(a1 + 1);
  v4 = 0LL;
  if ( &v27 != (volatile signed __int32 **)a1 )
  {
    v4 = (volatile signed __int32 *)a1->Ptr;
    a1->Ptr = 0LL;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v27);
  v30 = (volatile signed __int32 *)a1->Ptr;
  a1->Ptr = (PVOID)v7;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v30);
  if ( a1 != (RTL_SRWLOCK *)-8LL )
  {
    ReleaseSRWLockExclusive(a1 + 1);
  }
LABEL_12:
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  if ( v4 )
  {
    do
    {
      v19 = *((_DWORD *)v4 + 3);
    }
    while ( v19 != 0x7FFFFFFF && v19 != _InterlockedCompareExchange(v4 + 3, v19 - 1, v19) );
    if ( v19 == 1 )
    {
      v26 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v4 + 24LL);
      if ( (char *)v26 == (char *)Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor' )
      {
        Microsoft::WRL::Details::EventTargetArray::`scalar deleting destructor'(
          (Microsoft::WRL::Details::EventTargetArray *)v4,
          (const struct std::nothrow_t *)1);
      }
      else if ( (char *)v26 == (char *)CMarshaledInterface::CMarshalStream::`scalar deleting destructor' )
      {
        CMarshaledInterface::CMarshalStream::`scalar deleting destructor'((CMarshaledInterface::CMarshalStream *)v4, 1);
      }
      else
      {
        v26(v4, 1LL);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  return 0LL;
}
