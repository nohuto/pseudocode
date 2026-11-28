/*
 * XREFs of ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180289238
 * Callers:
 *     ??1CFileOpenPickerUI@@UEAA@XZ @ 0x180289210 (--1CFileOpenPickerUI@@UEAA@XZ.c)
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x1802892D0 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 *     ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1802899FC (--_ECFileOpenPickerUIBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWorkAreaJointResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18010DB20 (--1-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell.c)
 */

void __fastcall CFileOpenPickerUIBase::~CFileOpenPickerUIBase(CFileOpenPickerUIBase *this)
{
  _TP_WAIT *v2; // rcx
  int v3; // edx

  *(_QWORD *)this = &CFileOpenPickerUIBase::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *((_QWORD *)this + 1) = &CFileOpenPickerUIBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *((_QWORD *)this + 3) = &CFileOpenPickerUIBase::`vftable';
  v2 = (_TP_WAIT *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 21), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>((volatile signed __int32 **)this + 18);
  CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::~CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>(
    (__int64)this,
    v3);
}
