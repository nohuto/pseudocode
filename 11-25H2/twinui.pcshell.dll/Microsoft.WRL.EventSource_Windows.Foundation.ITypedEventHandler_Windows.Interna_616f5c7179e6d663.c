/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_0808a6f2104e0fe6f743d65699099e1d_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_0808a6f2104e0fe6f743d65699099e1d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_641b26bcca581af8d7318426ceecf2fd_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_641b26bcca581af8d7318426ceecf2fd_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_DisplaySizeChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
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
  char v18; // [rsp+20h] [rbp-30h]
  void *v19; // [rsp+28h] [rbp-28h] BYREF
  RTL_SRWLOCK v20; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v21; // [rsp+38h] [rbp-18h] BYREF

  v21 = 0LL;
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
  v18 = 0;
  v9 = (v8 >> 3) - 1;
  if ( !v9 )
  {
    v10 = *v6 == a2;
    goto LABEL_19;
  }
  v11 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v11;
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    *v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v19 = v12;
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
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v19);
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
          v10 = v18;
          ++v16;
          --v9;
        }
        else
        {
          v10 = 1;
          v18 = 1;
        }
        ++v15;
      }
      while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
LABEL_19:
      if ( v10 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v21, a1);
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
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v20);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v21);
  return (unsigned int)v13;
}
