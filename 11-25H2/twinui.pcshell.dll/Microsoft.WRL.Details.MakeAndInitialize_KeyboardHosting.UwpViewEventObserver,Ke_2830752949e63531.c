/*
 * XREFs of ??$MakeAndInitialize@VUwpViewEventObserver@KeyboardHosting@@V12@AEAVTextUIViewRegistry@2@AEAUIUwpViewEventReactor@2@PEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVUwpViewEventObserver@KeyboardHosting@@AEAVTextUIViewRegistry@4@AEAUIUwpViewEventReactor@4@$$QEAPEAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@AEAK@Z
 * Callers:
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::UwpViewEventObserver,KeyboardHosting::UwpViewEventObserver,KeyboardHosting::TextUIViewRegistry &,KeyboardHosting::IUwpViewEventReactor &,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *,unsigned long &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int *a5)
{
  unsigned int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // ebp
  __int64 v13; // r14
  volatile int *v14; // rdx
  __int64 v15; // rsi
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  void *v19; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  *a1 = 0LL;
  v10 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v10;
  v19 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase>(v10);
    *(_QWORD *)v11 = &KeyboardHosting::UwpViewEventObserver::`vftable';
    *(_QWORD *)(v11 + 8) = &KeyboardHosting::HwndHostPositionObserver::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    *(_QWORD *)(v11 + 40) = &KeyboardHosting::TextUICapabilityController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
    *(_QWORD *)(v11 + 64) = 0LL;
    *(_QWORD *)(v11 + 72) = 0LL;
    *(_QWORD *)(v11 + 80) = 0LL;
    *(_QWORD *)(v11 + 88) = 0LL;
    *(_DWORD *)(v11 + 96) = 0;
    *(_QWORD *)(v11 + 104) = 0LL;
    v19 = 0LL;
    v12 = *a5;
    v13 = *a4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *(_QWORD *)(v11 + 64) = a2;
    *(_QWORD *)(v11 + 72) = a3;
    v15 = *(_QWORD *)(v11 + 88);
    *(_QWORD *)(v11 + 88) = v13;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *(_DWORD *)(v11 + 96) = v12;
    v16 = *(_QWORD *)(v11 + 56);
    while ( v16 >= 0 )
    {
      if ( (_DWORD)v16 != 0x7FFFFFFF )
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 56), v16 + 1, v16);
        if ( v17 != v16 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v16 + 16), v14);
LABEL_13:
    *a1 = v11;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release(v11);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
  return v9;
}
