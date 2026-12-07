/*
 * XREFs of ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileApplicationViewChangeListenerConverter@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationViewManager::RegisterForApplicationViewChanges(
        RTL_SRWLOCK *this,
        IUnknown *a2,
        unsigned int *a3)
{
  void *v6; // rax
  AgileApplicationViewChangeListenerConverter *v7; // rbx
  int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  struct IUnknown *v11; // rcx
  struct IUnknown *v13; // rcx
  void *v14; // [rsp+20h] [rbp-10h] BYREF
  AgileApplicationViewChangeListenerConverter *v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IUnknown *v17; // [rsp+68h] [rbp+38h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v17 = 0LL;
  v6 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v15 = (AgileApplicationViewChangeListenerConverter *)v6;
  if ( v6 )
  {
    v7 = AgileApplicationViewChangeListenerConverter::AgileApplicationViewChangeListenerConverter((AgileApplicationViewChangeListenerConverter *)v6);
    v15 = v7;
    v14 = 0LL;
    v8 = AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(v7, a2);
    if ( v8 < 0 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(AgileApplicationViewChangeListenerConverter *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v14);
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(AgileApplicationViewChangeListenerConverter *, GUID *, struct IUnknown **))v7)(
             v7,
             &GUID_727f9e97_76ee_497b_a942_b6371328485c,
             &v17);
      (*(void (__fastcall **)(AgileApplicationViewChangeListenerConverter *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v8 >= 0 )
      {
        v9 = AgileRegistrationList::Register(this + 11, v17, a3);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            502LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v9);
        }
        v11 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
        }
        return v10;
      }
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v14);
    v8 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    500LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v8);
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v8;
}
