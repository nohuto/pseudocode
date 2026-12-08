/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_a48ac9b22b1e533b001c2bec4634345b_@@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_a48ac9b22b1e533b001c2bec4634345b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_Dismissed@CSplashScreen@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // r13
  struct IUnknown **v6; // rax
  Microsoft::WRL::Details::EventTargetArray *v7; // rbx
  __int64 v8; // r13
  unsigned __int64 v9; // r13
  bool v10; // cl
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  int v13; // r14d
  volatile int *v14; // rdx
  struct IUnknown **v15; // r14
  void **v16; // r15
  volatile signed __int32 *v18[2]; // [rsp+20h] [rbp-10h] BYREF
  char v19; // [rsp+70h] [rbp+40h]
  RTL_SRWLOCK v20; // [rsp+80h] [rbp+50h] BYREF
  void *v21; // [rsp+88h] [rbp+58h] BYREF

  v18[0] = 0LL;
  v2 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    goto LABEL_23;
  }
  v6 = (struct IUnknown **)Ptr[2];
  v7 = 0LL;
  v8 = Ptr[3] - (_QWORD)v6;
  v20.Ptr = 0LL;
  v19 = 0;
  v9 = (v8 >> 3) - 1;
  if ( !v9 )
  {
    v10 = *v6 == a2;
    goto LABEL_19;
  }
  v11 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v11;
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    *v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v21 = v12;
    v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
            (Microsoft::WRL::Details::EventTargetArray *)v12,
            v9);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v12 + 12), v14);
      v7 = (Microsoft::WRL::Details::EventTargetArray *)v12;
      v13 = 0;
      v20.Ptr = v12;
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v21);
    if ( v13 >= 0 )
    {
      v15 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
      v16 = (void **)*((_QWORD *)a1->Ptr + 4);
      if ( v15 == *((struct IUnknown ***)a1->Ptr + 3) )
      {
LABEL_22:
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v20);
LABEL_23:
        if ( v2 )
        {
          ReleaseSRWLockExclusive(v2);
        }
        v13 = 0;
        goto LABEL_26;
      }
      v10 = 0;
      do
      {
        if ( v10 || a2 != *v15 )
        {
          if ( !v9 )
          {
            break;
          }
          Microsoft::WRL::Details::EventTargetArray::AddTail(v7, *v15, *v16);
          v10 = v19;
          ++v16;
          --v9;
        }
        else
        {
          v10 = 1;
          v19 = 1;
        }
        ++v15;
      }
      while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
LABEL_19:
      if ( v10 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v18, a1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (volatile signed __int32 **)a1,
          &v20);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(a1 + 1);
        }
      }
      goto LABEL_22;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v21);
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v20);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(v18);
  return (unsigned int)v13;
}
