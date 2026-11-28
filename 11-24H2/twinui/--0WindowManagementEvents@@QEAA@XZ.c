/*
 * XREFs of ??0WindowManagementEvents@@QEAA@XZ @ 0x1803649A0
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008D194 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIWindowManagementEvents@@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A7D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIW.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@2@@Z @ 0x1800ED88C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=22
WindowManagementEvents *__fastcall WindowManagementEvents::WindowManagementEvents(WindowManagementEvents *this)
{
  _QWORD *v2; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>(this);
  *((_QWORD *)this + 18) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::`vftable';
  *((_QWORD *)this + 1) = &WindowManagementEvents::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IWeakReferenceSource,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>>'};
  *((_QWORD *)this + 4) = &WindowManagementEvents::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &WindowManagementEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 12) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithSite,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IWeakReferenceSource,IWindowManagementEvents,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>>'};
  *((_QWORD *)this + 13) = &WindowManagementEvents::`vftable'{for `IWindowManagementEvents'};
  *((_QWORD *)this + 14) = &WindowManagementEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2>'};
  *((_QWORD *)this + 17) = &WindowManagementEvents::`vftable'{for `CWRLImpWndProc<WindowManagementEvents>'};
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 31);
  InitializeSRWLock((PSRWLOCK)this + 32);
  *((_QWORD *)this + 33) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 34);
  InitializeSRWLock((PSRWLOCK)this + 35);
  *((_QWORD *)this + 36) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 37);
  InitializeSRWLock((PSRWLOCK)this + 38);
  *((_QWORD *)this + 39) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 40);
  InitializeSRWLock((PSRWLOCK)this + 41);
  *((_QWORD *)this + 42) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 43);
  InitializeSRWLock((PSRWLOCK)this + 44);
  *((_QWORD *)this + 45) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 46);
  InitializeSRWLock((PSRWLOCK)this + 47);
  *((_QWORD *)this + 48) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 49);
  InitializeSRWLock((PSRWLOCK)this + 50);
  *((_QWORD *)this + 51) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 52);
  InitializeSRWLock((PSRWLOCK)this + 53);
  *((_DWORD *)this + 108) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 55) = v2;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 7LL;
  *((_QWORD *)this + 61) = 8LL;
  *((_DWORD *)this + 108) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::_Assign_grow(
    (_QWORD *)this + 57,
    0x10uLL,
    *((_QWORD *)this + 55));
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  return this;
}
