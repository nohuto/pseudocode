/*
 * XREFs of ??0StateChangedEventArgsImpl@@QEAA@PEBG_NW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ??$Make@VStateChangedEventArgsImpl@@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStateChangedEventArgsImpl@@@12@AEAPEBGAEA_NAEAW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateChangedEventArgsImpl::StateChangedEventArgsImpl(
        __int64 a1,
        const unsigned __int16 *a2,
        char a3,
        int a4)
{
  _QWORD *v7; // rdi
  const unsigned __int16 *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v7 = (_QWORD *)(a1 + 24);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 24));
  *(_QWORD *)(a1 + 64) = 1LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2'};
  *v7 = &Microsoft::WRL::RuntimeClass<Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)a1 = &StateChangedEventArgsImpl::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs'};
  *(_QWORD *)(a1 + 8) = &StateChangedEventArgsImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &StateChangedEventArgsImpl::`vftable'{for `Windows::Internal::FamilySafety::AppLimits::IAppUsageStateChangedEventArgs2'};
  *v7 = &StateChangedEventArgsImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 72) = 0LL;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(a1 + 72), &v9);
  *(_BYTE *)(a1 + 80) = a3;
  *(_DWORD *)(a1 + 84) = a4;
  return a1;
}
